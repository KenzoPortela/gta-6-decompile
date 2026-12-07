#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449f2ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1401898e0.h"
#include "americas/src/sub_story/game/task/ai_14018a240.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/peds/peds_14023ca10.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e33d0.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/game/scene/scene_140acb390.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfa70.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71a50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140bbe0c0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/scene/scene_140ec9e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/network/network_141212e60.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/control/control_1412c7810.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/animation/animation_1414abae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169dae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169dec0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/task/ai_141740300.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ef870.h"
#include "americas/src/sub_story/game/network/network_141a45b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/physics/physics_141e09120.h"
#include "americas/src/sub_story/game/audio/audio_1422b3100.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/task/ai_142cb6520.h"
#include "americas/src/sub_story/game/peds/peds_142db63a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e35410.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/task/ai_1438a7510.h"
#include "americas/src/sub_story/game/task/ai_1438a7750.h"
#include "americas/src/sub_story/game/camera/camera_1438cfaf0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/system/system_1444786d0.h"
#include "americas/src/sub_story/game/camera/camera_144a625c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/animation/animation_145002d10.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0230.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456dcb60.h"
#include "americas/src/sub_story/game/script/script_14571b8d0.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"
#include "americas/src/sub_story/game/stats/stats_1457d6460.h"
#include "americas/src/sub_story/game/task/ai_14589cc50.h"
#include "americas/src/sub_story/game/network/network_14589cde0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab4c0.h"
#include "americas/src/sub_story/game/task/ai_145c19700.h"

int32_t class_1466c0820::vf20()
{
    uint64_t rsi;
    struct s_1449f2ce0_32 *v1;
    int32_t v2, v3;
    uint128_t v4;
    struct s_140271460_0 *v5;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1449f2ce0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (this->f0x241_8 != 1) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v3 - 7 > 1) {
        sub_144ecf9b0();
        return v2;
    }
    ((void (*)(FD_ANYARGS))sub_1449f61a0)(v1,   &v4);
    if (v3 == 7) {
        if (this->f0x2f0_32 != 2) {
            if (!(as_f32((uint32_t)v4) > 4.0f)) {
                sub_144ecf9b0();
                return v2;
            }
        } else if ((uint8_t)sub_1449f5c10(this, v1->f0x9c_32) == 0) {
            sub_144ecf9b0();
            return v2;
        }
    } else {
        if (v3 != 8) {
            sub_144ecf9b0();
            return v2;
        }
        if (!(as_f32((uint32_t)v4) > this->f0x26c_f32)) {
            sub_144ecf9b0();
            return v2;
        }
    }
    this->f0x240_16 = 0;
    v5 = (struct s_140271460_0 *)sub_144da0df0(v1->f0x9c_32);
    if (v5 != NULL) {
        sub_140271460(v5, 1);
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t class_1466c0820::vf21()
{
    struct s_1449f2db0_32 *v1;
    uint32_t v2;
    struct s_140acb390_0 *v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1449f2db0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if (this->f0x240_8 == 1) {
        v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
        if ((uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 7) > 1) {
            sub_144ecf9b0();
            return v2;
        }
        v3 = (struct s_140acb390_0 *)sub_144eb3550(v1->f0x9c_32);
        if (v3 == NULL) {
            sub_144ecf9b0();
            return v2;
        }
        sub_140acb390(v3);
        sub_144ecf9b0();
        return v2;
    }
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t class_1466c0820::vf27(uint32_t a2, uint32_t a3)
{
    struct s_1449f2e10_32 *v1;
    bool v2;
    uint16_t v3;

    v1 = (struct s_1449f2e10_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a3 != 1;
        if (!v2) {
            v3 = this->f0x320_16;
            if (((uint8_t)v3 & 8) != 0) {
                this->f0x320_16 = (~(uint32_t)v3 & 0x80) | ((uint32_t)v3 & 0xfffffff7);
                sub_14546c910(((struct class_1463ca1c0 *)(this)), 8);
                return 0;
            }
        }
        if ((int32_t)a2 < 0) {
            if ((a3 & 0xfffffffd) != 0) {
                return 0;
            }
        } else {
            if (__builtin_expect(!!(a2 > 8), 0)) {
                return 1;
            }
            switch ((uint64_t)a2) {
            case 0:
                if (a3 == 0) {
                    sub_1449f36a0(this, v1);
                    return 0;
                }
                if (!v2) {
                    sub_1449f37a0(this);
                    return 0;
                }
                break;
            case 1:
                if (a3 == 0) {
                    sub_1449f3a90(this, v1);
                    return 0;
                }
                if (!v2) {
                    sub_1449f3e10(this, v1);
                    return 0;
                }
                break;
            case 2:
                if (a3 == 0) {
                    sub_1449f4370(this, v1);
                    return 0;
                }
                if (!v2) {
                    sub_1449f4890(this, v1);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1449f49a0(this);
                return 0;
            case 3:
                if (a3 == 0) {
                    sub_1449f49c0(this, v1->f0x9c_32);
                    return 0;
                }
                if (!v2) {
                    sub_1449f49e0(this);
                    return 0;
                }
                break;
            case 4:
                if (a3 == 0) {
                    sub_1449f37e0(this, v1->f0xfa_8);
                    return 0;
                }
                if (!v2) {
                    sub_1449f3a20(this, v1);
                    return 0;
                }
                break;
            case 5:
                if (a3 == 0) {
                    sub_1449f4e20(this, v1);
                    return 0;
                }
                if (!v2) {
                    sub_1449f5000(this, v1);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1449f5150(v1);
                return 0;
            case 6:
                if (a3 == 0) {
                    return 0;
                }
                if (!v2) {
                    sub_1449f4230(this, v1);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1449f4360(this, v1->f0x9c_32);
                return 0;
            case 7:
                if (a3 == 0) {
                    sub_1449f4a60(this, v1);
                    return 0;
                }
                if (!v2) {
                    sub_1449f4b50(this, v1);
                    return 0;
                }
                if (a3 != 2) {
                    return 0;
                }
                sub_1449f4cc0(this, v1);
                return 0;
            case 8:
                if (a3 == 0) {
                    sub_1449f51a0(this, v1);
                    return 0;
                }
                if (!v2) {
                    sub_1449f53a0(this, v1);
                    return 0;
                }
                break;
            default:
                __unreachable();
            }
            if (a3 != 2) {
                return 0;
            }
        }
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return 0;
    }
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_144ecf9b0();
    return 1;
}

int32_t class_1466c0820::vf28()
{
    struct s_1449f3060_32 *v1;
    uint32_t v2, v3;
    struct s_1449f3060_33 *v4;
    struct s_140acef20_0 *v5;
    uint64_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1449f3060_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_1449f3060_33 *)sub_144eb3750(v3);
    if (v4 != NULL) {
        if ((uint64_t)v4 == *(uint64_u *)&g_14ab56e38) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
        if ((uint8_t)sub_14522d0a0(v4->f0x9c_32) != 0) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    v5 = (struct s_140acef20_0 *)sub_144f855e0(v3);
    v6 = sub_1449f3620(v1, this->f0xd0_32);
    sub_140acef20(v5, 0, (uint8_t)v6);
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t class_1466c0820::vf94()
{
    uint32_t v1, v2, v6, v9, v10, v12, v16, v17, v18, v21, v22;
    void *v3;
    uint64_t v4, v5, v11, v13, v15;
    struct s_1449f30f0_33 *v7;
    struct s_1449f30f0_32 *v8;
    struct s_1449f30f0_35 *v14;
    uint8_t v19;
    struct s_1449f30f0_34 *v20;

    v1 = this->f0x29c_32;
    if (this->f0x374_32 == v1) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x340_64;
        if (v1 == 0) {
            VTCALL(v3, 2)(((char *)((void *)this)) + 832, v1);
        } else {
            VTCALL(v3, 1)(((char *)((void *)this)) + 832, v1);
        }
        v2 = this->f0x29c_32;
    }
    if (v2 != 0) {
        v4 = 0;
        v5 = 16;
        do {
            v6 = *(uint32_u *)(this->f0x2a0_64 + (v4 << 2));
            if (v6 == 0x1ffff) {
                v7 = NULL;
            } else {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v9 = v6 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) != 0) {
                    v7 = NULL;
                } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1449f30f0_33 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
                }
            }
            v11 = this->f0x378_64 + (v5 << 2);
            v12 = *(uint32_u *)v11;
            v13 = (uint64_t)v12 & 0x1ffff;
            if (__builtin_expect(!!(v13 != 0x1ffff), 0)) {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
                    v17 = v14->f0x30_32;
                    v15 = (((v12 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v17) ^ v17)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v13 + v14->f0x0_64;
                }
            } else {
                v15 = 0;
            }
            if (v15 == (uint64_t)v7) goto continue_1449f31c2;
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v18 = 0x1ffff;
            } else {
                v19 = v7->f0x30_8;
                v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
                v21 = (uint32_t)(((uint64_t)v7 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)v11 = v18;
        continue_1449f31c2:
            v4 = v4 + 1;
            v5 = v5 + 18;
        } while (v4 < this->f0x29c_32);
    }
    v22 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v22 != this->f0x260_32) {
        this->f0x260_32 = v22;
    }
    return v22;
}

int32_t class_1466c0820::vf118(uint32_t a2, uint64_t a3)
{
    return this->vf27(a2, a3);
}

void class_1466c0820::vf138()
{
    struct s_1449f32b0_33 *v1;
    uint32_t v2, v4, v5, v7, v8, v9, v10, v11, v12;
    struct s_1449f32b0_34 *v3;
    struct s_1449f32b0_35 *v6;
    struct s_14589cde0_0 *v13;

    v1 = (struct s_1449f32b0_33 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1449f32b0_34 *)sub_144f855e0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = atomic_and32((uint64_t)&v3->f0x14_32, 0xfffffffe);
        v4 = v1->f0x9c_32;
    }
    v6 = (struct s_1449f32b0_35 *)sub_144e24670(v4);
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        if ((v7 >> 9) & 1) {
            v6->f0x10_32 = v7 & 0xfffffdff;
            if ((v6->f0x30_64 | v6->f0x20_64) != 0) {
                ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 9);
            }
        }
        v8 = v6->f0x14_32;
        if ((v8 >> 22) & 1) {
            v6->f0x14_32 = v8 & 0xffbfffff;
            if ((v6->f0x30_64 | v6->f0x20_64) != 0) {
                ((fn_t)v6->f0x38_64)(((char *)((void *)v6)) + 32, 54);
            }
        }
        v9 = this->f0x294_32;
        if (v9 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v10 = v9;
            } else {
                sub_1455db994();
                v10 = this->f0x294_32;
            }
            v6->f0xe88_32 = v10;
        }
    }
    v11 = v1->f0x9c_32;
    if (__builtin_expect(!!((this->f0x320_8 & 0x20) == 0), 1)) {
        v12 = v11;
    } else {
        v13 = (struct s_14589cde0_0 *)sub_144eb34d0(v11);
        if (v13 != NULL) {
            sub_14589cde0(v13, 0);
            v12 = v1->f0x9c_32;
        } else {
            v12 = v11;
        }
    }
    sub_1449f35a0(this, v12); return;
}

uint64_t class_1466c0820::vf140()
{
    int64_t v1, v2;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v15;
    uint64_t v4, v9, v14, v17, v18, v20;
    struct s_1449f33d0_32 *v6;
    struct s_1449f33d0_33 *v10;
    void *v16, *v19;

    v1 = sub_14546c910(((struct class_1463ca1c0 *)(this)), this->f0x260_32);
    if ((int32_t)this->f0x374_32 < 1) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = *(uint32_u *)(this->f0x378_64 + v2 * 72 + 64);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (__builtin_expect(!!(v4 == 0x1ffff), 0)) {
            v5 = 0x1ffff;
        } else {
            v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v5 = 0x1ffff;
            } else {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                if (((v7 >> 17) & 0x3ff) != v3 >> 22) {
                    v5 = 0x1ffff;
                } else {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) != v8) {
                        v5 = 0x1ffff;
                    } else {
                        v9 = v6->f0x0_64;
                        if (v9 == 0) {
                            v5 = 0x1ffff;
                        } else {
                            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            v11 = (uint32_t)((v9 + (uint32_t)v4 * v6->f0x8_32 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                            v5 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                        }
                    }
                }
            }
        }
        v12 = this->f0x29c_32;
        if (__builtin_expect(!!(v12 == this->f0x298_32), 0)) {
            v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = sub_144d9c140(4, (uint64_t)v13 << 2);
            v15 = this->f0x29c_32;
            v16 = (void *)this->f0x2a0_64;
            if (v15 != 0) {
                v17 = (uint64_t)v15 << 2;
                v18 = 0;
                do {
                    v19 = (void *)(v14 + v18);
                    if (v19 != NULL) {
                        *(uint32_u *)v19 = *(uint32_u *)(((char *)(v16)) + v18);
                    }
                    v18 = v18 + 4;
                } while (v17 != v18);
                v16 = (void *)this->f0x2a0_64;
            }
            if (v16 != NULL) {
                sub_144d9c130(((uint64_t)(v16)));
            }
            this->f0x2a0_64 = v14;
            this->f0x298_32 = v13;
            v20 = this->f0x29c_32;
        } else {
            v20 = v12;
            v14 = this->f0x2a0_64;
        }
        this->f0x29c_32 = v20 + 1;
        if (v14 != 0) {
            *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v20 << 2)) = v5;
        }
        v1 = (int32_t)this->f0x374_32;
        v2 = v2 + 1;
    } while (v2 < v1);
    return v1;
}

void sub_1449f35a0(struct class_1466c0820 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6;
    struct s_1449f35a0_32 *v2;

    v1 = a1->f0x320_32;
    if ((v1 >> 9) & 1) {
        v2 = (struct s_1449f35a0_32 *)sub_144fe39f0(a2);
        if (v2 == NULL) {
            v3 = v1;
        } else if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v2->f0x90_64)), 556) == 0) {
            v3 = v1;
        } else {
            sub_1403797b0(v2);
            v4 = a1->f0x320_32;
            if (!((v4 >> 9) & 1)) {
                v5 = v4;
                goto L_b5;
            }
            v3 = v4;
        }
        v6 = v3 & 0xfdff;
        a1->f0x320_16 = v6;
        v5 = v6;
    } else {
        v5 = v1;
    }
L_b5:
    if ((v5 >> 8) & 1) {
        a1->f0x320_16 = v5 & 0xfeff;
    }
    return;
}

int32_t sub_1449f3620(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((((a2 & 0x1fc0000) == 0x200000) | (a1 == NULL)) == 0), 0)) {
        v1 = (void *)sub_14031a8f0(0x1adcbf33);
        if (v1 != NULL) {
            local_38 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_38, &local_28);
            local_48 = local_28;
            v2 = sub_14574a0d0(v1, &local_48);
            return v2;
        }
        v3 = 0x1adcbf01;
    } else {
        v3 = 0;
    }
    return (uint64_t)v3;
}

void sub_1449f36a0(struct class_1466c0820 *a1, struct s_1449f36a0_1 *a2)
{
    uint32_t v1, v6;
    struct s_1449f36a0_33 *v2;
    void *v3;
    struct s_1449f36a0_35 *v4;
    uint8_t v5;

    v1 = a1->f0x140_32;
    if (!((v1 >> 30) & 1)) {
        a1->f0x140_32 = v1 | 0x40000000;
    }
    v2 = (struct s_1449f36a0_33 *)sub_144e24670(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)v2)) + 3272;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x294_32 = v2->f0xe88_32;
    sub_142e1a9b0(((struct s_1400535c0_35 *)(v3)));
    v4 = (struct s_1449f36a0_35 *)sub_144eb3780(a2->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (v4->f0x15_8 & 0x10) >> 4;
    }
    if (v5 != 0 || (a2->f0xe8_32 & 0x380000) != 0x180000) {
        v2->f0xe89_8 = v2->f0xe89_8 & 0xfe;
    }
    v6 = v2->f0x14_32;
    if (!((v6 >> 22) & 1)) {
        v2->f0x14_32 = v6 | 0x400000;
        if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
            ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 54); return;
        }
    }
    return;
}

void sub_1449f37a0(struct class_1466c0820 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x2f0_32;
    if (v1 <= 2) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), *(uint32_u *)(g_1466c82f8 + ((uint64_t)v1 << 2)));
    }
    sub_144ecf9b0(); return;
}

void sub_1449f37e0(struct class_1466c0820 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[305];
    uint8_t local_100[212];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_248))->ctor();
    *(ptr_u *)local_248 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_248[48] = 0;
    *(uint32_u *)&local_248[88] = 0;
    *(uint32_u *)&local_248[64] = v1;
    *(uint128_u *)&local_248[72] = 0;
    *(uint32_u *)&local_248[96] = 0;
    *(uint8_t *)&local_248[100] = 0;
    *(uint128_t *)&local_248[112] = 0;
    *(uint128_t *)&local_248[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_248[144] = 0;
    *(uint8_t *)&local_248[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_248[168] = 0;
    *(uint8_t *)&local_248[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_248[208] = 0;
    *(uint128_t *)&local_248[192] = 0;
    *(uint32_u *)&local_248[216] = 0;
    v2 = a1->f0x1d4_32;
    *(uint8_t *)&local_248[220] = 0;
    *(uint128_t *)&local_248[224] = 0;
    v3 = a1->f0x1f4_32;
    *(uint32_u *)&local_248[244] = v3;
    *(uint128_t *)&local_248[256] = 0;
    *(uint128_t *)&local_248[288] = 0;
    *(uint8_t *)&local_248[304] = a1->f0x230_8;
    if (v1 != 0x40104083) {
        *(uint32_u *)&local_248[64] = 0x40104083;
    }
    *(uint32_u *)&local_248[92] = 0;
    *(uint32_u *)&local_248[212] = v2;
    *(uint32_u *)&local_248[240] = 0x1ffff;
    local_268 = 0;
    local_258 = v3;
    if ((uint8_t)sub_144fdb1a0(&local_258, &local_268) == 0) {
        *(uint32_u *)&local_248[244] = 0;
    }
    *(v256_u *)&local_100[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_100[40] = 0;
    *(ptr_u *)local_100 = (void *)&g_146714220;
    *(uint128_u *)&local_100[48] = 0;
    *(uint32_u *)&local_100[64] = 3;
    *(uint128_u *)&local_100[72] = 0;
    *(uint32_u *)&local_100[88] = 0;
    *(uint8_t *)&local_100[100] = 0;
    *(uint128_u *)&local_100[104] = 0;
    *(uint32_u *)&local_100[120] = 0;
    *(uint8_t *)&local_100[132] = 0;
    *(uint128_u *)&local_100[136] = 0;
    *(uint32_u *)&local_100[152] = 0;
    *(uint8_t *)&local_100[164] = 0;
    *(uint128_u *)&local_100[168] = 0;
    *(uint128_u *)&local_100[192] = 0;
    *(uint32_u *)&local_100[208] = 3;
    *(uint128_t *)&local_248[272] = 0;
    *(uint64_u *)&local_100[92] = 0x41a00000;
    *(uint64_u *)&local_100[124] = 0xbf800000;
    *(uint64_u *)&local_100[156] = 0x40800000;
    *(uint8_t *)&local_100[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_100)), 7);
    *(uint32_u *)&local_100[92] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141854320(a2, ((struct s_140fdecc0_1 *)(local_248)), ((struct class_146714220 *)(local_100))))), 0);
    return;
}

void sub_1449f3a20(struct class_1466c0820 *a1, struct s_1449f3a20_1 *a2)
{
    struct s_1449f3a20_32 *v1;
    float v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x2f0_32 == 2) {
        v1 = (struct s_1449f3a20_32 *)sub_144da0df0(a2->f0x9c_32);
        v2 = a1->f0x268_f32 - v1->f0x68_f32;
        a1->f0x268_f32 = v2;
        if (0.0f > v2) {
            a1->f0x268_32 = 0x40a00000;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
        }
    }
    sub_144ecf9b0(); return;
}

void sub_1449f3a90(struct class_1466c0820 *a1, struct s_1449f3a90_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v6, v8;
    struct s_1449f3a90_32 *v4;
    uint16_t v5, v9;
    float v7;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint128_t local_248;
    uint8_t local_238[305];
    uint8_t local_f8[212];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_238))->ctor();
    *(ptr_u *)local_238 = (void *)&g_146714218;
    v1 = a1->f0x140_32;
    *(uint128_t *)&local_238[48] = 0;
    *(uint32_u *)&local_238[64] = v1;
    *(uint32_u *)&local_238[88] = 0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint32_u *)&local_238[92] = a1->f0x15c_32;
    *(uint32_u *)&local_238[96] = 0;
    *(uint8_t *)&local_238[100] = 0;
    *(uint128_t *)&local_238[112] = 0;
    *(uint128_t *)&local_238[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_238[144] = 0;
    *(uint8_t *)&local_238[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_238[168] = 0;
    *(uint8_t *)&local_238[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_238[208] = 0;
    *(uint128_t *)&local_238[192] = 0;
    *(uint32_u *)&local_238[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_238[216] = 0;
    *(uint8_t *)&local_238[220] = 0;
    *(uint128_t *)&local_238[224] = 0;
    v2 = a1->f0x1f4_32;
    *(uint32_u *)&local_238[244] = v2;
    *(uint128_t *)&local_238[256] = 0;
    *(uint128_t *)&local_238[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_238[288] = 0;
    *(uint8_t *)&local_238[304] = a1->f0x230_8;
    if ((~v1 & 0x40104883) != 0) {
        *(uint32_u *)&local_238[64] = v1 | 0x40104883;
    }
    *(uint32_u *)&local_238[240] = 0x1ffff;
    local_278 = 0;
    local_268 = v2;
    if ((uint8_t)sub_144fdb1a0(&local_268, &local_278) == 0) {
        *(uint32_u *)&local_238[244] = 0;
    }
    if ((a1->f0x290_8 & 1) != 0) {
        local_248 = *(uint128_t *)(((char *)((void *)a1)) + 640);
        v3 = (uint64_t)&local_248;
    } else {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), local_258);
        v3 = (uint64_t)local_258;
    }
    sub_1452fe1a0(local_238, ((void *)(v3)));
    *(v256_u *)&local_f8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_f8 = (void *)&g_146714220;
    *(uint32_u *)&local_f8[40] = 0;
    *(uint128_u *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[64] = 3;
    *(uint128_u *)&local_f8[72] = 0;
    *(uint32_u *)&local_f8[88] = 0;
    *(uint8_t *)&local_f8[100] = 0;
    *(uint128_u *)&local_f8[104] = 0;
    *(uint32_u *)&local_f8[120] = 0;
    *(uint8_t *)&local_f8[132] = 0;
    *(uint128_u *)&local_f8[136] = 0;
    *(uint32_u *)&local_f8[152] = 0;
    *(uint8_t *)&local_f8[164] = 0;
    *(uint128_u *)&local_f8[168] = 0;
    *(uint128_u *)&local_f8[192] = 0;
    *(uint32_u *)&local_f8[208] = 3;
    *(uint64_u *)&local_f8[92] = 0x41a00000;
    *(uint64_u *)&local_f8[124] = 0xbf800000;
    *(uint64_u *)&local_f8[156] = 0x40800000;
    *(uint8_t *)&local_f8[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_f8)), a1->f0x338_32);
    v4 = (struct s_1449f3a90_32 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_238)), ((struct class_146714220 *)(local_f8)));
    if (v4 != NULL) {
        v5 = v4->f0x2f0_16;
        if (!((v5 >> 8) & 1)) {
            v4->f0x2f0_16 = v5 | 0x100;
        }
        if ((uint8_t)sub_142e36040(a2->f0x9c_32, 0) == 0) {
            sub_1414ae9e0(v4, 2500, 10.0f);
        } else {
            sub_1449f7f80(v4, 5000);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v4)), 0);
    v6 = *(uint64_u *)&g_146df5b88;
    if (a1->f0x308_8 == 1) {
        v6 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v6;
        if (!(0.5f > (float)(int32_t)((uint32_t)v6 & 0x7fff) * 3.051851e-5f)) {
            v7 = -1.0f;
            goto L_b17;
        }
    }
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_146df5b88 = v8;
    v7 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), 0.0003051851f, 5.0f);
L_b17:
    a1->f0x270_32 = as_u32(v7);
    v9 = a1->f0x320_16;
    if (((uint8_t)v9 & 0x10) != 0) {
        a1->f0x320_16 = (uint32_t)v9 & 0xffef;
    }
    return;
}

void sub_1449f3e10(struct class_1466c0820 *a1, struct s_1449f3e10_1 *a2)
{
    struct s_1418ef870_0 *v1;
    struct s_1449f3e10_32 *v2;
    uint8_t v3, v5, v11;
    struct s_1449f3e10_33 *v4;
    uint64_t v6, v12, v14, v15, v16, v17, v20;
    float v7;
    uint128_t v8, v9, v10;
    struct s_1449f3e10_34 *v13;
    bool v18;
    uint32_t v19;
    void *v21, *v22;
    struct s_1449f3e10_35 *v23;
    struct s_14589cde0_0 *v24;
    uint16_t v25, v26;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1418ef870_0 *)sub_144eb3780(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1418ef870(v1, &local_88, local_8c) == 0) goto L_1449f402f;
    }
    if (a1->f0x68_32 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1449f3e10_32 *)a1->f0x20_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_1410497a0(v2) != 0), 0)) {
        v3 = v2->f0x2ae_8;
        v4 = (struct s_1449f3e10_33 *)sub_144eb34d0(a2->f0x9c_32);
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x10_8 >> 7;
        }
        v6 = sub_1408f0f80(a2, 0);
        if (v3 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1449f5850(a1, a2, v5 & ((uint8_t)v6 ^ 1)) != 0), 1)) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
                sub_1449f57e0(a1, a2);
                sub_1449f8020(a1->f0x308_8, a2);
                a1->f0xca_8 = a1->f0xca_8 | 2;
                a1->f0x276_8 = 1;
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_1449f80d0(a1, a2, ((uint64_t)(v2))) != 0) goto L_1449f402f;
            v7 = a1->f0x270_f32;
            if (__builtin_expect(!!(v7 > 0.0f), 0)) {
                local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_68, &local_88);
                sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_58);
                v8 = v_fsub32x4(local_88, local_58);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                    a1->f0x270_32 = 0xbf800000;
                    v11 = a1->f0x308_8;
                    if (v11 != 1) {
                        sub_1449f8020(v11, a2);
                    } else {
                        sub_140520fa0(a2, 0xe05074c0, 0, 0);
                    }
                }
            }
        } else {
            if ((uint8_t)sub_1449f80d0(a1, a2, ((uint64_t)(v2))) != 0) goto L_1449f402f;
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
        }
        if ((v2->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
        }
        v12 = a2->f0x9c_32;
        local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_1449f70a0(a1, &local_78, v12, ((struct s_1449f70a0_3 *)(v2)));
        if ((uint8_t)sub_1449f7a90(a2, ((struct class_1466beb80 *)(v2))) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
            sub_1449f8020(a1->f0x308_8, a2);
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) break;
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                v18 = v14 == v17;
                if (v14 == v17) {
                    v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                    v20 = v13->f0x28_64 + v15;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                    v21 = (void *)v13->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                    if (v13->f0x18_64 != 0) {
                        sub_14004c030(v13, v22);
                    }
                    ((struct class_1466c1590 *)((struct class_1466c1590 *)v22))->ctor(0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v22)), 0);
                    a1->f0xca_8 = a1->f0xca_8 | 2;
                    sub_144ecf9b0(); return;
                }
                v14 = v18 ? v14 : v17;
            }
            __trap("bp");
        }
        if (__builtin_expect(!!((a1->f0x320_8 & 0x20) != 0), 0)) {
            v23 = (struct s_1449f3e10_35 *)sub_144eb34d0(a2->f0x9c_32);
            if (v23 == NULL) {
                sub_144ecf9b0(); return;
            }
            if ((v23->f0x10_8 & 2) == 0) {
                sub_144ecf9b0(); return;
            }
            sub_1449f8020(a1->f0x308_8, a2);
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1449f5b60(a1->f0x1f0_32, a1->f0x308_8, a2->f0x9c_32) == 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1449f74c0(a2) == 0) {
            sub_144ecf9b0(); return;
        }
        v24 = (struct s_14589cde0_0 *)sub_144eb34d0(a2->f0x9c_32);
        if (v24 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x30023, 1, 1, 1, 1, 5);
            v24 = (struct s_14589cde0_0 *)sub_144eb34d0(a2->f0x9c_32);
            if (v24 == NULL) {
                sub_144ecf9b0(); return;
            }
        }
        v25 = a1->f0x320_16;
        if (((uint8_t)v25 & 0x20) == 0) {
            a1->f0x320_16 = v25 | 0x20;
        }
        sub_14589cde0(v24, 1);
        sub_144ecf9b0(); return;
    }
L_1449f402f:
    v26 = a1->f0x320_16;
    if (((uint8_t)v26 & 8) != 0) {
        sub_144ecf9b0(); return;
    }
    a1->f0x320_16 = v26 | 8;
    sub_144ecf9b0(); return;
}

void sub_1449f4230(struct class_1466c0820 *a1, struct s_1449f4230_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_140c8c650_0 *v5;

    v1 = a1->f0x320_16;
    if (((uint8_t)v1 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    if (__builtin_expect(!!((v1 >> 8) & 1), 1)) {
        sub_1449f35a0(a1, a2->f0x9c_32);
    }
    if (a1->f0x277_8 != 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_1449f5b60(a1->f0x1f0_32, a1->f0x308_8, v2) != 0) {
        if ((uint8_t)sub_1449f5b00(a1, v2) != 0) {
            return;
        }
    }
    v3 = sub_144e24670(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_140e51440(((struct s_14000e2a0_36 *)(v3 + 1488)));
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_140c8c650_0 *)sub_144eb34d0(v4);
    if (v5 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x30023, 1, 1, 1, 1, 5);
        v5 = (struct s_140c8c650_0 *)sub_144eb34d0(a2->f0x9c_32);
        if (v5 == NULL) {
            a1->f0x277_8 = 1;
            return;
        }
    }
    sub_140c8c650(v5, 1, 0xffffffff, 0xffffffff, 1, 0, 1);
    a1->f0x277_8 = 1;
    return;
}

void sub_1449f4360(struct class_1466c0820 *a1, uint32_t a2)
{
    sub_1449f35a0(a1, a2); return;
}

void sub_1449f4370(struct class_1466c0820 *a1, struct s_1449f4370_1 *a2)
{
    uint16_t v1, v2, v4, v20, v34, v37, v38, v40, v42;
    struct s_14589cde0_0 *v3;
    uint32_t v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v21, v30, v36, v39;
    void *v9, *v18, *v24, *v27, *v31, *v32;
    uint64_t v10, v17, v28, v29;
    struct s_1449f4370_32 *v19;
    uint8_t v22, v23, v26;
    struct s_1449f4370_33 *v25, *v33;
    bool v35;
    struct s_1449f4370_35 *v41;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[305];
    uint8_t local_178[116];
    uint8_t local_f8[212];

    if (a1->f0x308_8 == 1) {
        if ((uint8_t)sub_14006d100(a2->f0x9c_32) == 0) {
            v1 = a1->f0x320_16;
            if (((uint8_t)v1 & 8) != 0) {
                return;
            }
            a1->f0x320_16 = (uint32_t)v1 | 8;
            return;
        }
    }
    v2 = a1->f0x320_16;
    if (((uint8_t)v2 & 0x20) != 0) {
        v3 = (struct s_14589cde0_0 *)sub_144eb34d0(a2->f0x9c_32);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_14589cde0(v3, 0);
            v4 = a1->f0x320_16;
            if (((uint8_t)v4 & 0x20) != 0) {
                v5 = v4;
                a1->f0x320_16 = v5 & 0xffdf;
            }
        } else {
            v6 = v2;
            a1->f0x320_16 = v6 & 0xffdf;
        }
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_2b8))->ctor();
    *(ptr_u *)local_2b8 = (void *)&g_146714218;
    *(uint128_t *)&local_2b8[48] = 0;
    v7 = a1->f0x140_32;
    *(uint32_u *)&local_2b8[64] = v7;
    *(uint32_u *)&local_2b8[88] = 0;
    *(uint128_u *)&local_2b8[72] = 0;
    *(uint32_u *)&local_2b8[92] = a1->f0x15c_32;
    *(uint32_u *)&local_2b8[96] = 0;
    *(uint8_t *)&local_2b8[100] = 0;
    *(uint128_t *)&local_2b8[112] = 0;
    *(uint128_t *)&local_2b8[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_2b8[144] = 0;
    *(uint8_t *)&local_2b8[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_2b8[168] = 0;
    *(uint8_t *)&local_2b8[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_2b8[208] = 0;
    *(uint128_t *)&local_2b8[192] = 0;
    *(uint32_u *)&local_2b8[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_2b8[216] = 0;
    *(uint8_t *)&local_2b8[220] = 0;
    *(uint128_t *)&local_2b8[224] = 0;
    v8 = a1->f0x1f4_32;
    *(uint32_u *)&local_2b8[244] = v8;
    *(uint128_t *)&local_2b8[256] = 0;
    v9 = ((char *)((void *)a1)) + 528;
    *(uint128_t *)&local_2b8[288] = 0;
    *(uint8_t *)&local_2b8[304] = a1->f0x230_8;
    *(uint128_t *)&local_2b8[272] = *(uint128_t *)v9;
    if (!((v7 >> 30) & 1)) {
        *(uint32_u *)&local_2b8[64] = v7 | 0x40000000;
    }
    *(uint32_u *)&local_2b8[240] = 0x1ffff;
    local_2d8 = 0;
    local_2c8 = v8;
    if ((uint8_t)sub_144fdb1a0(&local_2c8, &local_2d8) == 0) {
        *(uint32_u *)&local_2b8[244] = 0;
    }
    v10 = sub_1449f6fb0(a1, a2->f0x9c_32);
    v11 = *(uint32_u *)&local_2b8[64];
    if (!((uint8_t)v10 == 0)) {
        v13 = v11 | 0x4000000;
        if ((v11 & 0x4000800) != 0x4000000) {
            v14 = (v11 >> 11) & 1 ? v13 & 0xfffff7ff : v13;
            *(uint32_u *)&local_2b8[64] = v14;
        }
    } else {
        if (!((v11 >> 11) & 1)) {
            v12 = v11 | 0x800;
            *(uint32_u *)&local_2b8[64] = v12;
        }
    }
    sub_140bbed00(((struct s_140bbed00_0 *)(local_178)));
    v15 = *(uint32_u *)&g_14a03165c | *(uint32_u *)&g_14a15e2c0;
    *(uint128_t *)local_178 = *(uint128_t *)v9;
    *(uint32_u *)&local_178[16] = 0x42960000;
    *(uint32_u *)&local_178[88] = v15;
    sub_14513b900(((struct s_14513b900_0 *)(local_178)));
    v16 = *(uint32_u *)&local_178[112];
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
                        v25 = ((struct s_140001000_32 *)(((char *)(v24)) + (uint64_t)v21 * 52));
                        if ((*(uint8_t *)(((char *)((void *)v25)) + 12) & 0x10) != 0) {
                            v26 = *(uint8_t *)(((char *)((void *)v25)) + 44);
                            if (v26 != 0) {
                                v27 = *(ptr_u *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint16_u *)(((char *)((void *)v25)) + 20) << 3) + 3120) + 16);
                                v28 = *(int16_u *)(((char *)((void *)v25)) + 38);
                                v29 = v26;
                                do {
                                    v30 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v28 << 5) + 4);
                                    v31 = *(ptr_u *)(((char *)(v18)) + ((uint64_t)(uint16_t)v30 << 3) + 3120);
                                    if (v31 == NULL) goto continue_b27;
                                    v32 = *(ptr_u *)v31;
                                    if (v32 == NULL) goto continue_b27;
                                    v33 = ((struct s_140001000_32 *)(((char *)(v32)) + (uint64_t)(v30 >> 16) * 52));
                                    if (v33->f0x2b_8 == v25->f0x2b_8) {
                                        v25 = v33;
                                        goto L_b44;
                                    }
                                continue_b27:
                                    v28 = v28 + 1;
                                    v29 = v29 - 1;
                                } while (v29 != 0);
                            }
                        }
                    L_b44:
                        local_2e8 = *(uint128_u *)v25;
                        sub_1452fe1a0(local_2b8, &local_2e8);
                        v34 = a1->f0x320_16;
                        v35 = v25->f0x2b_8 < 5;
                        if ((uint8_t)v35 == (uint8_t)(((uint32_t)v34 & 4) >> 2)) goto L_b32;
                        v36 = v34;
                        v37 = (uint32_t)v35 << 2;
                        a1->f0x320_16 = v37 | (v36 & 0xfffffffb);
                        goto L_b32;
                    }
                }
            }
        }
    }
    local_2e8 = *(uint128_t *)v9;
    sub_1452fe1a0(local_2b8, &local_2e8);
    v38 = a1->f0x320_16;
    if (((uint8_t)v38 & 4) != 0) {
        v39 = v38;
        v40 = 0;
        a1->f0x320_16 = v40 | (v39 & 0xfffffffb);
    }
L_b32:
    *(v256_u *)&local_f8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[40] = 0;
    *(ptr_u *)local_f8 = (void *)&g_146714220;
    *(uint32_u *)&local_f8[64] = 3;
    *(uint128_u *)&local_f8[48] = 0;
    *(uint128_u *)&local_f8[72] = 0;
    *(uint32_u *)&local_f8[88] = 0;
    *(uint8_t *)&local_f8[100] = 0;
    *(uint128_u *)&local_f8[104] = 0;
    *(uint32_u *)&local_f8[120] = 0;
    *(uint8_t *)&local_f8[132] = 0;
    *(uint128_u *)&local_f8[136] = 0;
    *(uint32_u *)&local_f8[152] = 0;
    *(uint8_t *)&local_f8[164] = 0;
    *(uint128_u *)&local_f8[168] = 0;
    *(uint128_u *)&local_f8[192] = 0;
    *(uint32_u *)&local_f8[208] = 3;
    *(uint64_u *)&local_f8[92] = 0x41a00000;
    *(uint64_u *)&local_f8[124] = 0xbf800000;
    *(uint64_u *)&local_f8[156] = 0x40800000;
    *(uint8_t *)&local_f8[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_f8)), a1->f0x338_32);
    v41 = (struct s_1449f4370_35 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_2b8)), ((struct class_146714220 *)(local_f8)));
    v42 = v41->f0x2f0_16;
    if ((~(uint32_t)v42 & 0x109) != 0) {
        v41->f0x2f0_16 = v42 | 0x109;
    }
    if ((uint8_t)sub_142e36040(a2->f0x9c_32, 0) == 0) {
        sub_1414ae9e0(v41, 2500, 10.0f);
    } else {
        sub_1449f7f80(v41, 5000);
    }
    sub_1449f7fb0(a2->f0x9c_32);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v41)), 0);
    return;
}

void sub_1449f4890(struct class_1466c0820 *a1, struct s_1449f4890_1 *a2)
{
    struct s_1449f4890_32 *v1;
    uint16_t v2;
    uint128_t v3, v4;
    uint32_t v5;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x68_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_1449f4890_32 *)a1->f0x20_64;
    }
    if ((uint8_t)sub_1410497a0(v1) == 0) {
        v2 = a1->f0x320_16;
        if (((uint8_t)v2 & 0x40) != 0) {
            sub_144fe3470(&local_28, a2, 0);
            v3 = local_28;
            v4 = v_fmul32x4(v3, v3);
            if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
                sub_144ecf9b0();
                return;
            }
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
            sub_144ecf9b0();
            return;
        }
        v5 = v2;
    } else {
        if ((uint8_t)sub_1449f7060(a1->f0x308_8, a2->f0x9c_32, ((struct class_1466beb80 *)(v1))) == 0) {
            if (v1->f0x2ae_8 != 1) {
                if ((v1->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
                    sub_144ecf9b0();
                    return;
                }
                v6 = a2->f0x9c_32;
                local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_1449f70a0(a1, &local_38, v6, ((struct s_1449f70a0_3 *)(v1)));
                sub_1449f72a0(a1, a2, v1);
                sub_144ecf9b0();
                return;
            }
            a1->f0xca_8 = a1->f0xca_8 | 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7);
            sub_144ecf9b0();
            return;
        }
        v5 = a1->f0x320_16;
    }
    if (((uint8_t)v5 & 8) != 0) {
        sub_144ecf9b0();
        return;
    }
    a1->f0x320_16 = v5 | 8;
    sub_144ecf9b0();
    return;
}

void sub_1449f49a0(struct class_1466c0820 *a1)
{
    uint16_t v1;

    v1 = a1->f0x320_16;
    if (((uint8_t)v1 & 0x40) != 0) {
        a1->f0x320_16 = (uint32_t)v1 & 0xffbf;
    }
    return;
}

void sub_1449f49c0(struct class_1466c0820 *a1, uint32_t a2)
{
    if ((uint8_t)sub_1449f6fb0(a1, a2) != 0) {
        a1->f0x274_8 = 1;
    }
    return;
}

void sub_1449f49e0(struct class_1466c0820 *a1)
{
    struct s_142a77fc0_0 *v1;
    uint8_t local_38[8];
    uint64_t local_30;

    if (a1->f0x274_8 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    sub_140936f40(local_38);
    sub_140b84d70(local_38, ((struct s_140b84d70_1 *)(&local_30)), 0);
    v1 = (struct s_142a77fc0_0 *)local_30;
    if (v1 != NULL) {
        if ((uint8_t)sub_142a77fc0(v1) == 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    a1->f0x274_8 = 0;
    return;
}

void sub_1449f4a60(struct class_1466c0820 *a1, struct s_1449f4a60_1 *a2)
{
    uint32_t v1, v8;
    struct s_14006c4f0_0 *v2;
    struct s_1449f4a60_32 *v3;
    uint128_t v4;
    uint64_t v5;
    void *v6;
    struct s_1449f4a60_33 *v7;
    uint8_t local_f0[104];
    uint8_t local_88[104];

    v1 = a2->f0x9c_32;
    v2 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v1);
    if (v2 != NULL) {
        v3 = (struct s_1449f4a60_32 *)sub_144eb34d0(v1);
        if (!(v3 == NULL || (v3->f0x10_8 & 2) == 0)) {
            v4 = 0;
            v5 = (uint64_t)local_88;
            v6 = (void *)&g_1466cea30;
        } else {
            v4 = 0;
            v5 = (uint64_t)local_f0;
            v6 = (void *)&g_146700b80;
        }
        *(uint128_u *)(v5 + 80) = v4;
        *(uint64_u *)(v5 + 96) = 0;
        sub_14006be10(v2, v6, 5, 1, 0, 0, v5);
    }
    if (a1->f0x2f0_32 != 2) {
        return;
    }
    if (a1->f0x338_32 == 2) {
        sub_1449f6350(a1, a2);
        return;
    }
    v7 = (struct s_1449f4a60_33 *)sub_144e24670(a2->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        if (!((v8 >> 9) & 1)) {
            v7->f0x10_32 = v8 | 0x200;
            if ((v7->f0x30_64 | v7->f0x20_64) != 0) {
                ((fn_t)v7->f0x38_64)(((char *)((void *)v7)) + 32, 9);
            }
        }
    }
    sub_1449f6350(a1, a2);
    return;
}

void sub_1449f4b50(struct class_1466c0820 *a1, struct s_1449f4b50_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x2f0_32 != 2) {
        if (__builtin_expect(!!((uint8_t)sub_1449f5770(a1, a2) != 0), 1)) {
            sub_1449f57e0(a1, a2);
            sub_144ecf9b0(); return;
        }
        if ((a1->f0x321_8 & 1) != 0) {
            sub_1449f35a0(a1, a2->f0x9c_32);
        }
        if (a1->f0xd4_f32 > 4.0f) {
            v1 = a2->f0x9c_32;
            if ((uint8_t)sub_1449f5b60(a1->f0x1f0_32, a1->f0x308_8, v1) == 0) {
                v2 = sub_1449f5dd0(a1, v1);
            } else {
                v2 = sub_1449f5a70(v1);
            }
            if ((uint8_t)v2 == 0) {
                sub_144ecf9b0(); return;
            }
            v3 = a2->f0x9c_32;
            if ((uint8_t)sub_1449f6180(v3) == 0) {
                v4 = 8;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0(); return;
            }
            if ((uint8_t)sub_1449f5b00(a1, v3) != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
            }
            if (a1->f0x2f0_32 != 2) {
                a1->f0x2f0_32 = 2;
            }
            v4 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
    } else {
        if (a1->f0x275_8 == 1) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 8);
            a1->f0x275_8 = 0;
            sub_144ecf9b0(); return;
        }
        if ((uint8_t)sub_1449f5c10(a1, a2->f0x9c_32) != 0) {
            v4 = 8;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4);
            sub_144ecf9b0(); return;
        }
    }
    sub_1451ba470(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32))));
    a1->f0x240_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    a1->f0x241_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

void sub_1449f4cc0(struct class_1466c0820 *a1, struct s_1449f4cc0_1 *a2)
{
    struct s_1449f4cc0_32 *v1;
    uint32_t v2, v3, v5, v8;
    struct s_14006c4f0_0 *v4;
    struct s_1449f4cc0_33 *v6;
    struct s_1449f4cc0_35 *v7;
    uint8_t local_108[104];
    uint8_t local_a0[104];

    v1 = (struct s_1449f4cc0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((v2 >> 9) & 1) {
            v1->f0x10_32 = v2 & 0xfffffdff;
            if ((v1->f0x30_64 | v1->f0x20_64) != 0) {
                ((fn_t)v1->f0x38_64)(((char *)((void *)v1)) + 32, 9);
            }
        }
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_14006c4f0_0 *)sub_144e9dbe0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        *(uint128_u *)&local_a0[80] = 0;
        *(uint64_u *)&local_a0[96] = 0;
        sub_14006be10(v4, ((void *)(&g_146700b80)), 5, 0, 0, 0, ((uint64_t)(local_a0)));
        *(uint64_u *)&local_108[96] = 0;
        *(uint128_u *)&local_108[80] = 0;
        sub_14006be10(v4, ((void *)(&g_1466cea30)), 5, 0, 0, 0, ((uint64_t)(local_108)));
        v5 = a2->f0x9c_32;
    }
    v6 = (struct s_1449f4cc0_33 *)sub_144eb3780(v5);
    if (v6 == NULL || (v6->f0x15_8 & 0x10) == 0 || a1->f0x2f0_32 != 2) {
        return;
    }
    v7 = (struct s_1449f4cc0_35 *)sub_144e24670(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 != NULL) {
        v8 = v7->f0x14_32;
        if (!((v8 >> 24) & 1)) {
            v7->f0x14_32 = v8 | 0x1000000;
            if ((v7->f0x30_64 | v7->f0x20_64) != 0) {
                ((fn_t)v7->f0x38_64)(((char *)((void *)v7)) + 32, 56);
            }
        }
    }
    return;
}

void sub_1449f4e20(struct class_1466c0820 *a1, struct s_1449f4e20_1 *a2)
{
    uint32_t v1, v2, v3;
    struct s_1449f4e20_32 *v4;
    uint64_t v5;
    void *v6;
    uint8_t local_158[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_158))->ctor();
    *(ptr_u *)local_158 = (void *)&g_146714218;
    *(uint128_t *)&local_158[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_158[64] = v1;
    *(uint32_u *)&local_158[88] = 0;
    *(uint128_u *)&local_158[72] = 0;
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
    v2 = a1->f0x1d4_32;
    *(uint32_u *)&local_158[216] = 0;
    *(uint8_t *)&local_158[220] = 0;
    *(uint128_t *)&local_158[224] = 0;
    *(uint32_u *)&local_158[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_158[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_158[256] = 0;
    *(uint128_t *)&local_158[288] = 0;
    *(uint8_t *)&local_158[304] = a1->f0x230_8;
    if (v1 != 0x40104083) {
        *(uint32_u *)&local_158[64] = 0x40104083;
    }
    *(uint32_u *)&local_158[92] = 0;
    *(uint32_u *)&local_158[212] = v2;
    *(uint128_t *)&local_158[272] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141212e60(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_158))))), 0);
    v3 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1453d0230(v3) != 0), 0)) {
        sub_14589cde0(((struct s_143119910_33 *)(sub_144eb34d0(v3))), 1);
    } else {
        v4 = (struct s_1449f4e20_32 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 0x30023, 0, 1, 5);
        if (v4 == NULL) {
            return;
        }
        v5 = v4->f0x70_64;
        v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
        if (v5 != 0) {
            ((fn_t)v5)(v6);
        }
        if (v6 != NULL) {
            *(ptr_u *)(((char *)(v6)) + 8) = a2;
        }
        v4->f0x60_64 = (uint64_t)sub_143b85c10;
        v4->f0x68_64 = (uint64_t)sub_1408d04c0;
        v4->f0x70_64 = (uint64_t)sub_140004380;
    }
    return;
}

void sub_1449f5000(struct class_1466c0820 *a1, struct s_1449f5000_1 *a2)
{
    struct s_1449f5000_32 *v1;
    uint32_t v2;
    uint8_t v3, v4, v6;
    struct s_1449f5000_33 *v5;

    v1 = (struct s_1449f5000_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        v2 = v1->f0xd0_32 & 0x7ff;
        if (__builtin_expect(!!(v2 == 462), 1)) {
            v3 = v1->f0x2ae_8 ^ 1;
            goto L_b8;
        }
        v4 = v2 != 519;
    } else {
        v4 = 0;
    }
    v5 = (struct s_1449f5000_33 *)sub_144eb34d0(a2->f0x9c_32);
    if (v5 == NULL) {
        v6 = 1;
    } else {
        v6 = (v5->f0x10_8 & 2) == 0;
    }
    v3 = v4 & v6;
L_b8:
    if ((uint8_t)sub_1449f5770(a1, a2) != 0) {
        sub_1449f57e0(a1, a2); return;
    }
    if ((a1->f0x321_8 & 1) != 0) {
        sub_1449f35a0(a1, a2->f0x9c_32);
    }
    if (v3 != 0) {
        if ((uint8_t)sub_1449f5850(a1, a2, 0) != 0) {
            sub_1449f57e0(a1, a2);
            a1->f0x276_8 = 1;
            return;
        }
    }
    if ((uint8_t)sub_1449f5a70(a2->f0x9c_32) == 0) {
        a1->f0x240_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        a1->f0x241_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    if ((uint8_t)sub_1449f5b00(a1, a2->f0x9c_32) != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 2;
    }
    if (a1->f0x2f0_32 != 2) {
        a1->f0x2f0_32 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6); return;
}

void sub_1449f5150(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1449f5730;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_1449f51a0(struct class_1466c0820 *a1, struct s_1449f51a0_1 *a2)
{
    uint16_t v1, v12, v14;
    uint128_t v2, v3;
    float v4;
    uint64_t v5, v6, v9, v11;
    struct s_14006c4f0_0 *v7;
    uint32_t v8, v15;
    int32_t v10;
    struct s_14589cde0_0 *v13;
    uint128_t local_118;
    uint8_t local_108[104];
    uint8_t local_a0[104];

    v1 = a1->f0x320_16;
    if ((int8_t)v1 < 0) {
        a1->f0x320_16 = (uint32_t)v1 & 0xff7f;
        a1->f0x26c_32 = 0;
    } else {
        sub_144fe3470(&local_118, a2, 0);
        v2 = local_118;
        v3 = v_fmul32x4(v2, v2);
        if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
            v4 = 0.0f;
        } else {
            v5 = *(uint64_u *)&g_146df5b88;
            v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
            *(uint64_u *)&g_146df5b88 = v6;
            v4 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), 6.103702e-5f, 0.5f);
        }
        a1->f0x26c_f32 = v4;
        v7 = (struct s_14006c4f0_0 *)sub_144e9dbe0(a2->f0x9c_32);
        if (v7 != NULL) {
            *(uint128_u *)&local_a0[80] = 0;
            *(uint64_u *)&local_a0[96] = 0;
            sub_14006be10(v7, ((void *)(&g_146700b80)), 5, 0, 0, 0, ((uint64_t)(local_a0)));
            *(uint64_u *)&local_108[96] = 0;
            *(uint128_u *)&local_108[80] = 0;
            sub_14006be10(v7, ((void *)(&g_1466cea30)), 5, 0, 0, 0, ((uint64_t)(local_108)));
            if ((a1->f0x320_8 & 4) != 0) {
                v8 = a1->f0x338_32;
                if (v8 == 8 || v8 == 2) {
                    v9 = *(uint64_u *)&g_146df5b88;
                    v10 = f32_to_i32_trunc(a1->f0x26c_f32);
                    v11 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                    *(uint64_u *)&g_146df5b88 = v11;
                    sub_1457d6460(v7, (uint32_t)((uint32_t)(v10 * 1000) + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v11 & 0x7fff) * 0.030517578f) + 1500));
                }
            }
        }
    }
    v12 = a1->f0x320_16;
    if (((uint8_t)v12 & 0x20) == 0) {
        return;
    }
    v13 = (struct s_14589cde0_0 *)sub_144eb34d0(a2->f0x9c_32);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_14589cde0(v13, 0);
        v14 = a1->f0x320_16;
        if (((uint8_t)v14 & 0x20) == 0) {
            return;
        }
        v15 = v14;
    } else {
        v15 = v12;
    }
    a1->f0x320_16 = v15 & 0xffdf;
    return;
}

void sub_1449f53a0(struct class_1466c0820 *a1, struct s_1449f53a0_1 *a2)
{
    struct s_1449f53a0_32 *v1;
    uint32_t v2;
    uint32_t local_34;
    uint8_t local_30[32];

    if (a1->f0xd4_f32 >= a1->f0x26c_f32) {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        local_34 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_1449f5470;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        return;
    }
    sub_1451ba470(((struct s_1402895d0_0 *)(sub_144da0df0(a2->f0x9c_32))));
    a1->f0x240_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    a1->f0x241_8 = 1;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_1449f5470(void *a1)
{
    int32_t v1, v3, v4, v9, v10;
    struct s_1449f5470_32 *v2;
    void *v5, *v6;
    struct s_1449f5470_33 *v7;
    struct s_1449f5470_34 *v8;
    uint64_t local_260;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[305];
    uint8_t local_f0[212];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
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
    v7 = (struct s_1449f5470_33 *)sub_144fe39f0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1449f5470_34 *)sub_144eb7510(((struct class_146628a10 *)(v7->f0x78_64)), 477);
    if (v8 == NULL) {
        return;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_238))->ctor();
    *(ptr_u *)local_238 = (void *)&g_146714218;
    *(uint128_t *)&local_238[48] = 0;
    v9 = v8->f0x140_32;
    *(uint32_u *)&local_238[64] = v9;
    *(uint32_u *)&local_238[88] = 0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint32_u *)&local_238[92] = v8->f0x15c_32;
    *(uint32_u *)&local_238[96] = 0;
    *(uint8_t *)&local_238[100] = 0;
    *(uint128_t *)&local_238[112] = 0;
    *(uint128_t *)&local_238[128] = *(uint128_t *)(((char *)((void *)v8)) + 384);
    *(uint128_t *)&local_238[144] = 0;
    *(uint8_t *)&local_238[160] = v8->f0x1a0_8;
    *(uint128_u *)&local_238[168] = 0;
    *(uint8_t *)&local_238[184] = v8->f0x1b8_8;
    *(uint32_u *)&local_238[208] = 0;
    *(uint128_t *)&local_238[192] = 0;
    *(uint32_u *)&local_238[212] = v8->f0x1d4_32;
    *(uint32_u *)&local_238[216] = 0;
    *(uint8_t *)&local_238[220] = 0;
    *(uint128_t *)&local_238[224] = 0;
    v10 = v8->f0x1f4_32;
    *(uint32_u *)&local_238[244] = v10;
    *(uint128_t *)&local_238[256] = 0;
    *(uint128_t *)&local_238[288] = 0;
    *(uint8_t *)&local_238[304] = v8->f0x230_8;
    if (v9 != 0x40104083) {
        *(uint32_u *)&local_238[64] = 0x40104083;
    }
    *(uint32_u *)&local_238[92] = 0;
    *(uint128_t *)&local_238[272] = 0;
    *(uint32_u *)&local_238[240] = 0x1ffff;
    local_258 = 0;
    local_248 = v10;
    if ((uint8_t)sub_144fdb1a0(&local_248, &local_258) == 0) {
        *(uint32_u *)&local_238[244] = 0;
    }
    *(v256_u *)&local_f0[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f0[40] = 0;
    *(ptr_u *)local_f0 = (void *)&g_146714220;
    *(uint128_u *)&local_f0[48] = 0;
    *(uint128_u *)&local_f0[72] = 0;
    *(uint32_u *)&local_f0[64] = 3;
    *(uint32_u *)&local_f0[88] = 0;
    *(uint8_t *)&local_f0[100] = 0;
    *(uint128_u *)&local_f0[104] = 0;
    *(uint32_u *)&local_f0[120] = 0;
    *(uint8_t *)&local_f0[132] = 0;
    *(uint128_u *)&local_f0[136] = 0;
    *(uint32_u *)&local_f0[152] = 0;
    *(uint8_t *)&local_f0[164] = 0;
    *(uint128_u *)&local_f0[168] = 0;
    *(uint128_u *)&local_f0[192] = 0;
    *(uint32_u *)&local_f0[208] = 3;
    *(uint64_u *)&local_f0[92] = 0x41a00000;
    *(uint64_u *)&local_f0[124] = 0xbf800000;
    *(uint64_u *)&local_f0[156] = 0x40800000;
    *(uint8_t *)&local_f0[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_f0)), 7);
    *(uint32_u *)&local_f0[92] = 0;
    local_260 = ((uint64_t)(sub_141854320(*(uint8_t *)(((char *)(v6)) + 250), ((struct s_140fdecc0_1 *)(local_238)), ((struct class_146714220 *)(local_f0)))));
    sub_1412129f0(((struct s_1400016d0_33 *)(v6)), &local_260);
    return;
}

uint64_t sub_1449f5730(void *a1)
{
    struct s_1449f5730_33 *v1;

    v1 = (struct s_1449f5730_33 *)sub_144eb3750(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1449f5730_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 3648) = *(uint8_t *)(((char *)((void *)v1)) + 3648) & 0x7f;
        }
    }
    return (uint64_t)v1;
}

int8_t sub_1449f5770(struct class_1466c0820 *a1, struct s_1449f5770_1 *a2)
{
    struct s_1449f5770_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_1449f5b60(a1->f0x1f0_32, a1->f0x308_8, a2->f0x9c_32) == 0) {
        return 0;
    }
    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        return 0;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_140a88ac0(v1->f0x9c_32, 1)));
        return v2 == (uint64_t)a2;
    }
    return 0;
}

void sub_1449f57e0(struct class_1466c0820 *a1, struct s_1408a52a0_0 *a2)
{
    uint32_t v1;
    uint64_t local_30;
    uint8_t local_24[9];

    *(uint64_u *)local_24 = 0xea6000000001;
    *(uint8_t *)&local_24[8] = 0;
    local_30 = ((uint64_t)(sub_140379cb0(((struct s_14006aff0_33 *)(local_24)), 0)));
    sub_140379840(a2, &local_30);
    *(uint32_u *)(local_30 + 640) = 0x3f800000;
    v1 = a1->f0x320_32;
    if (!((v1 >> 9) & 1)) {
        a1->f0x320_16 = v1 | 0x200;
    }
    return;
}

uint64_t sub_1449f5850(struct class_1466c0820 *a1, struct s_1449f5850_1 *a2, uint8_t a3)
{
    uint64_t v1, v14;
    struct s_1449f5850_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_144e40a00_0 *v4;
    float v15, v16;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    if ((uint8_t)sub_1449f5b60(a1->f0x1f0_32, a1->f0x308_8, a2->f0x9c_32) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL || a1->f0x276_8 != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_b8, &local_a8);
    v3 = local_a8;
    v4 = (struct s_144e40a00_0 *)sub_1450bb780(v2->f0x9c_32);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_144e40a00(v4, local_c8);
        v5 = v_fmuladd32x4(*(uint128_t *)local_c8, u128(0x3f40000000000000, 0x3f4000003f400000), v3);
    }
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v7 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v6);
    v11 = v_fsub32x4(v3, v10);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v7), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    ((float (*)(FD_ANYARGS))sub_144fe3300)(a2, local_c8, &local_cc,   &v14);
    v15 = as_f32(local_cc);
    v16 = *(float_u *)local_c8 + 4.0f;
    if (__builtin_expect(!!(a3 != 0), 1)) {
        v17 = (uint128_t)as_u32(v15);
    } else {
        v17 = (uint128_t)as_u32(v15 + 2.0f);
    }
    if (v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)) & 0x7fffffff)) {
        v18 = v_shuffle32x4(v_fmul32x4(v11, v8), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (as_f32((uint32_t)v17) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)) & 0x7fffffff)) {
            v1 = (v14 & 0xffffffffffffff00) | 1;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v20 = v_fsub32x4(v5, v10);
    v21 = v_shuffle32x4(v_fmul32x4(v7, v20), 0, 0, 1, 2, 7);
    v22 = v_shuffle32x4(v_fmul32x4(v20, v8), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v1 = (uint32_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), (uint128_t)as_u32(v16)) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v17));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1449f5a70(uint32_t a1)
{
    struct s_1449f5a70_32 *v1;
    uint8_t v2;
    struct s_1449f5a70_33 *v3, *v7;
    uint32_t v4, v6;
    struct s_1449f5a70_34 *v5;

    v1 = (struct s_1449f5a70_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1449f5a70_33 *)sub_144eb37f0(((char *)((void *)v1)) + 64);
        if (v3 == NULL) {
            return v1->f0x41_8 != 0;
        }
        v4 = v3->f0x9c_32;
        v5 = (struct s_1449f5a70_34 *)sub_144fa1860(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            v5->f0xe40_8 = v5->f0xe40_8 | 0x80;
            v6 = v3->f0x9c_32;
        }
        v7 = (struct s_1449f5a70_33 *)sub_145002d10(v6);
        if ((uint8_t)(uint64_t)v7 != 0) {
            v3 = v7;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_140651480)(*(uint64_u *)&g_14ab56e30, v3, 53, 0, 1, 5,   &v3);
        }
        v2 = v1->f0x41_8 != 0;
    }
    return v2;
}

int32_t sub_1449f5b00(struct class_1466c0820 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1449f5b00_32 *v2;

    if ((uint8_t)sub_1449f5b60(a1->f0x1f0_32, a1->f0x308_8, a2) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1449f5b00_32 *)sub_144eb34d0(a2);
        if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            v1 = 0;
        } else if (v2 == NULL) {
            v1 = 1;
        } else {
            v1 = (v2->f0x10_8 & 2) == 0;
        }
    }
    return v1;
}

int8_t sub_1449f5b60(uint32_t a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4;
    struct s_1449f5b60_32 *v2;
    void *v5, *v6;
    uint64_t v7;
    struct s_1449f5b60_33 *v8;

    if ((a2 & 1) != 0) {
        return 0;
    }
    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
                        if (*(uint8_t *)(((char *)(v6)) + 48) == 3) {
                            v7 = sub_144e52850(*(uint32_u *)(((char *)(v6)) + 156));
                            if ((uint8_t)v7 != 0) {
                                return 1;
                            }
                            a3 = (uint32_t)a3;
                        }
                    }
                }
            }
        }
    }
    v8 = (struct s_1449f5b60_33 *)sub_144eb3780((uint32_t)a3);
    if (v8 != NULL) {
        if (v8->f0x41_8 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1449f5c10(struct class_1466c0820 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint128_t v1;
    uint32_t v2, v7, v13, v16, v17, v20, v23, v24, v25, v27, v29, v30;
    uint64_t v3, v5, v6, v8, v9, v19, v21, v22, v26;
    int32_t v4;
    void *v10, *v11, *v12, *v14, *v18, *v28;
    struct s_1449f5c10_32 *v15;
    uint64_t local_48;

    ((void (*)(FD_ANYARGS))sub_1449f61a0)(a1->f0x10_64,   &v1);
    v2 = a1->f0x2ac_32;
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    if (4.0f > as_f32((uint32_t)v1)) {
        return 0;
    }
    if (as_f32((uint32_t)v1) > 15.0f) {
        return v3;
    }
    if (sub_144eb3780(a2) == 0) {
        return v3;
    }
    v4 = v2 - 1;
    if (v4 < 0) {
        return 0;
    }
    v5 = ((uint64_t)(uint32_t)v4 << 2) + 4;
    v6 = (uint32_t)v4;
    v7 = v2;
    v8 = -(uint64_t)(uint32_t)v4;
    v9 = v2;
    do {
        v10 = (void *)a1->f0x2b0_64;
        v11 = ((char *)(v10)) + v5;
        v12 = ((char *)(v11)) - 4;
        v13 = *(uint32_u *)v12;
        v14 = ((char *)(v10)) + (v6 << 2);
        if (v13 != 0x1ffff) {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = v13 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) == 0) {
                if ((v17 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) {
                        v19 = v16 * v15->f0x8_32;
                        local_48 = (uint64_t)v14;
                        v20 = *(uint32_u *)(((char *)(v18)) + v19 + 156);
                        v21 = sub_144da10f0(v20);
                        if (v21 == 0) {
                            v22 = v7;
                            if (v5 == v22 << 2) {
                                v3 = v20;
                                v23 = v7 - 1;
                                a1->f0x2ac_32 = v23;
                                v7 = v23;
                                goto continue_b20;
                            }
                            v3 = v20;
                            memmove(v12, v11, ((v22 + v8) << 2) - 4);
                            v24 = a1->f0x2ac_32;
                            v25 = v24 - 1;
                            a1->f0x2ac_32 = v25;
                            v7 = v25;
                            goto continue_b20;
                        }
                        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v21 + 288)), 2) != -1) {
                            v3 = v20;
                            goto continue_b20;
                        }
                        if (((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v20, 2)   != 0) {
                            if (((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v20, 2)   == 0) {
                                if (sub_140a88af0(v20, 1) != 0) {
                                    v3 = v20;
                                    goto continue_b20;
                                }
                            }
                        }
                        v3 = v20;
                    }
                }
            }
        }
        v26 = v7;
        if (v5 == v26 << 2) {
            v27 = v7 - 1;
            a1->f0x2ac_32 = v27;
            v7 = v27;
        } else {
            v28 = ((char *)(v14)) + 4;
            memmove(v12, v28, ((v26 + v8) << 2) - 4);
            v29 = a1->f0x2ac_32;
            v30 = v29 - 1;
            a1->f0x2ac_32 = v30;
            v7 = v30;
        }
    continue_b20:
        v5 = v5 - 4;
        v6 = v6 - 1;
        v8 = v8 + 1;
        v9 = v9 - 1;
    } while (v9 != 0);
    return (v3 & 0xffffffffffffff00) | (uint8_t)(v7 == 0);
}

int32_t sub_1449f5dd0(struct class_1466c0820 *a1, uint32_t a2)
{
    uint64_t rsi;
    void *v1, *v14, *v19, *v20, *v21, *v24, *v34, *v35, *v38, *v45, *v46;
    uint64_t v2, v6, v7, v8, v9, v10, v23, v28, v31, v33, v37, v41;
    uint128_t v3;
    uint32_t v4, v15, v17, v18, v25, v29, v36, v39, v40, v43, v44;
    uint32_t v5;
    uint8_t v11, v12, v27;
    struct s_1449f5dd0_32 *v13, *v22, *v32;
    struct s_1449f5dd0_33 *v16;
    struct s_1449f5dd0_34 *v26;
    struct s_1449f5dd0_35 *v30;
    struct s_1449f5dd0_36 *v42;

    v1 = (void *)sub_144eb3780(a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (a1->f0x308_8 != 0) {
        ((void (*)(FD_ANYARGS))sub_1449f61a0)(a1->f0x10_64,   &v3);
        v4 = a1->f0x29c_32;
        if (v4 != 0) {
            v5 = v4 - 1;
            if (v5 >= 0) {
                v6 = (uint64_t)v4 << 2;
                v7 = (uint64_t)(uint32_t)v5 << 2;
                v8 = v7 + 4;
                v9 = 0;
                v10 = -(uint64_t)(uint32_t)v5;
                v11 = 0;
                v12 = 0;
                do {
                    v13 = (struct s_1449f5dd0_32 *)a1->f0x2a0_64;
                    v14 = ((char *)((void *)v13)) + v7 + v9;
                    v15 = *(uint32_u *)v14;
                    if (__builtin_expect(!!(v15 != 0x1ffff), 1)) {
                        v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v17 = v15 & 0x1ffff;
                        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                        if ((~v18 & v16->f0x30_32) == 0) {
                            if ((v18 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                                v19 = (void *)v16->f0x0_64;
                                if (v19 != NULL) {
                                    v20 = ((char *)(v19)) + v17 * v16->f0x8_32;
                                    v21 = ((char *)(v20)) + 156;
                                    v22 = (struct s_1449f5dd0_32 *)sub_144da10f0(*(uint32_u *)v21);
                                    if (v22 == NULL) {
                                        v23 = a1->f0x29c_32;
                                        v24 = ((char *)(v14)) + 4;
                                        if ((uint64_t)v24 != (uint64_t)v13 + (v23 << 2)) {
                                            memmove(v14, v24, ((v23 + v10) << 2) - 4);
                                            v25 = a1->f0x29c_32;
                                            a1->f0x29c_32 = v25 - 1;
                                            v22 = v13;
                                            goto continue_b16;
                                        }
                                        a1->f0x29c_32 = (uint32_t)v23 - 1;
                                        v22 = v13;
                                        goto continue_b16;
                                    }
                                    v26 = (struct s_1449f5dd0_34 *)sub_14023ca10(((struct class_146628a10 *)(v22->f0x650_64)));
                                    if (__builtin_expect(!!(v26 != NULL), 0)) {
                                        v22 = (struct s_1449f5dd0_32 *)(((uint64_t)v22 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v22)) + 288)), 157) != -1));
                                        if ((uint8_t)sub_1458ab4c0(v26->f0xd0_32, v26->f0x6d0_32) != 0) {
                                            v27 = (uint8_t)(uint64_t)v22;
                                            v12 = v27;
                                            v11 = 1;
                                            goto continue_b16;
                                        }
                                        v28 = sub_1449f61e0(((struct s_140001440_32 *)(v20)));
                                        if (__builtin_expect(!!((uint8_t)v28 != 0), 0)) {
                                            v11 = 1;
                                            goto continue_b16;
                                        }
                                        v29 = *(uint32_u *)v21;
                                        v30 = (struct s_1449f5dd0_35 *)sub_144dd7540(v29);
                                        if (v30 == NULL) {
                                            if (!(as_f32((uint32_t)v3) > 15.0f)) goto continue_b16;
                                        } else if ((v30->f0x10_8 & 0x20) == 0 || v30->f0x898_64 == 0) {
                                            if (sub_140a88ac0(v29, 1) != 0) goto continue_b16;
                                        }
                                    } else {
                                        v31 = sub_1449f61e0(((struct s_140001440_32 *)(v20)));
                                        if ((uint8_t)v31 != 0) {
                                            v11 = 1;
                                            goto continue_b16;
                                        }
                                    }
                                    v32 = (struct s_1449f5dd0_32 *)a1->f0x2a0_64;
                                    v33 = a1->f0x29c_32;
                                    v34 = ((char *)((void *)v32)) + v8 + v9;
                                    if ((uint64_t)v34 == (uint64_t)v32 + (v33 << 2)) {
                                        a1->f0x29c_32 = (uint32_t)v33 - 1;
                                        goto continue_b16;
                                    }
                                    v35 = ((char *)(v34)) - 4;
                                    memmove(v35, v34, ((v33 + v10) << 2) - 4);
                                    v36 = a1->f0x29c_32;
                                    a1->f0x29c_32 = v36 - 1;
                                    goto continue_b16;
                                }
                            }
                        }
                    }
                    v37 = a1->f0x29c_32;
                    v38 = ((char *)(v14)) + 4;
                    if ((uint64_t)v38 == (uint64_t)v13 + (v37 << 2)) {
                        a1->f0x29c_32 = (uint32_t)v37 - 1;
                        v22 = v13;
                    } else {
                        memmove(v14, v38, ((v37 + v10) << 2) - 4);
                        v39 = a1->f0x29c_32;
                        a1->f0x29c_32 = v39 - 1;
                        v22 = v13;
                    }
                continue_b16:
                    v9 = v9 - 4;
                    v10 = v10 + 1;
                } while (v6 + v9 != 0);
                v2 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((v11 & 1) != 0), 1)) {
                    return (v2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x29c_32 == 0);
                }
                if (__builtin_expect(!!(4.0f > as_f32((uint32_t)v3)), 1)) {
                    return 0;
                }
                if ((v12 & 1) == 0) {
                    if (!(as_f32((uint32_t)v3) > *(float_u *)(g_146183630 + ((uint64_t)(a1->f0x338_32 == 1) << 2)))) {
                        return (v2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x29c_32 == 0);
                    }
                    return v2;
                }
                if (__builtin_expect(!!(!(as_f32((uint32_t)v3) > 30.0f)), 0)) {
                    return (v2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x29c_32 == 0);
                }
                return v2;
            }
        }
        if (4.0f > as_f32((uint32_t)v3)) {
            return 0;
        }
        if (!(as_f32((uint32_t)v3) > *(float_u *)(g_146183630 + ((uint64_t)(a1->f0x338_32 == 1) << 2)))) {
            return (v2 & 0xffffffffffffff00) | (uint8_t)(a1->f0x29c_32 == 0);
        }
        return v2;
    }
    v40 = a1->f0x1f0_32;
    v41 = (uint64_t)v40 & 0x1ffff;
    if (v41 == 0x1ffff) {
        return v2;
    }
    v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
    if (v42 == NULL) {
        return v2;
    }
    v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
    if (((v43 >> 17) & 0x3ff) != v40 >> 22) {
        return v2;
    }
    v44 = v42->f0x30_32;
    if ((v43 & v44) == v44) {
        v45 = (void *)v42->f0x0_64;
        if (v45 != NULL) {
            v46 = ((char *)(v45)) + (uint32_t)v41 * v42->f0x8_32;
            if (*(uint8_t *)(((char *)(v46)) + 48) == 3) {
                return sub_140bbe0c0(v1, v46);
            }
        }
    }
    return v2;
}

int8_t sub_1449f6180(uint32_t a1)
{
    struct s_1449f6180_32 *v1;
    uint8_t v2;

    v1 = (struct s_1449f6180_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x41_8 != 0;
    }
    return v2;
}

void sub_1449f61a0(struct s_1449f61a0_0 *a1)
{
    if (a1 != NULL) {
        (void)(sub_144da0df0(a1->f0x9c_32) == 0);
    }
    return;
}

int32_t sub_1449f61e0(struct s_1449f61e0_0 *a1)
{
    struct s_144f02e30_0 *v1;
    uint64_t v2, v6, v11;
    struct s_1449f61e0_32 *v3;
    struct s_1449f61e0_33 *v4;
    struct s_1449f61e0_34 *v5;
    struct s_1449f61e0_35 *v7;
    struct s_1449f61e0_36 *v8;
    struct s_1449f61e0_37 *v9;
    struct s_1449f61e0_38 *v10;
    uint8_t local_28[16];

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_144f02e30(v1, 0);
        if (v2 != 0) {
            if ((int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(v2 + 32))) >= 2) {
                v3 = (struct s_1449f61e0_32 *)sub_144f3a220(*(uint32_u *)(v2 + 3712));
                if (__builtin_expect(!!((((void *)v3 == a1) | (v3 == NULL)) == 0), 1)) {
                    v4 = (struct s_1449f61e0_33 *)sub_144da10f0(v3->f0x9c_32);
                    if (v4 != NULL) {
                        v5 = (struct s_1449f61e0_34 *)sub_14023ca10(((struct class_146628a10 *)(v4->f0x650_64)));
                        if (__builtin_expect(!!(v5 != NULL), 0)) {
                            v6 = sub_1458ab4c0(v5->f0xd0_32, v5->f0x6d0_32);
                            v2 = (v2 & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v6 != 0) {
                                return v2;
                            }
                        }
                        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v4)) + 288)), 157) != -1) {
                            return (v2 & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        }
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_28)), a1);
    v7 = (struct s_1449f61e0_35 *)sub_145042180(((struct s_140d885d0_0 *)(local_28)));
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
        return v2;
    }
    v8 = (struct s_1449f61e0_36 *)sub_144f92f40(v7->f0xc_32, ((void *)(v7->f0x10_64)), v7->f0x1c_32);
    if (__builtin_expect(!!(((v8 == NULL) | ((void *)v8 == a1)) != 0), 0)) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
        return v2;
    }
    v9 = (struct s_1449f61e0_37 *)sub_144da10f0(v8->f0x9c_32);
    if (v9 == NULL) {
        v2 = 0;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
        return v2;
    }
    v10 = (struct s_1449f61e0_38 *)sub_14023ca10(((struct class_146628a10 *)(v9->f0x650_64)));
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = sub_1458ab4c0(v10->f0xd0_32, v10->f0x6d0_32);
        v2 = ((uint64_t)local_28 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v11 != 0) {
            sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
            return v2;
        }
    } else {
        v2 = (uint64_t)local_28;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v9)) + 288)), 157) != -1), 0)) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
        return v2;
    }
    v2 = 0;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_28)));
    return v2;
}

void sub_1449f6350(struct class_1466c0820 *a1, struct s_1449f6350_1 *a2)
{
    struct s_1449f6350_32 *v1;
    uint32_t v2, v3, v5, v7, v10, v11, v29, v30, v31, v35, v41, v45, v48, v49, v51, v61;
    void *v4, *v6, *v12, *v16, *v19, *v22, *v24, *v27, *v32, *v53, *v54, *v56, *v60, *v64, *v65, *v66,
        *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79;
    int8_t v8;
    uint64_t v9, v13, v14, v15, v17, v18, v20, v21, v23, v25, v26, v28, v37, v38, v40, v42, v46, v50,
        v52, v55, v57, v58, v59, v62, v63, v80;
    struct s_14018a240_0 *v33;
    struct s_1449f6350_33 *v34;
    uint8_t v36;
    struct s_1449f6350_36 *v39;
    struct s_1449f6350_34 *v43;
    struct s_14018a240_0 *v44;
    struct s_1449f6350_35 *v47;
    uint8_t local_138[8];
    uint64_t local_130;
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[24];
    uint8_t local_a0[72];

    if ((a1->f0x320_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_1449f6350_32 *)sub_144eb3780(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    a1->f0x2ac_32 = 0;
    v2 = (uint32_t)sub_144db6280(v1->f0x8_64);
    if (v2 == 0) {
        return;
    }
    *(uint128_t *)local_108 = 0;
    sub_142cb6ba0(((struct s_142cb6ba0_0 *)(local_a0)), a2, ((char *)((void *)a1)) + 696, ((char *)((void *)a1)) + 712);
    *(uint8_t *)&local_a0[48] = a1->f0x2d8_8;
    *(uint32_u *)&local_a0[40] = v2;
    sub_141e09120(((struct s_140094bc0_1 *)(local_b8)), a2->f0x9c_32, ((struct s_1400ca9a0_35 *)(local_a0)));
    v3 = *(uint32_u *)&local_b8[12];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(ptr_u *)&local_b8[16];
        local_130 = 0;
        *(ptr_u *)&local_108[24] = ((char *)((void *)a1)) + 680;
        sub_145c19700(((struct s_140003fc0_0 *)(local_108)), 0, v4, ((char *)(v4)) + ((uint64_t)v3 << 3));
        *(uint64_u *)local_138 = 0;
        *(uint32_u *)&local_108[20] = v2;
        v5 = 0;
        v6 = NULL;
        v7 = v2;
        do {
            v8 = v1->f0x40_8;
            v9 = ((uint64_t)(sub_144db6390(((char *)((void *)v1)) + 64, v5)));
            if (v5 != (uint32_t)v8) {
                v10 = local_130;
                if (v9 == 0) goto continue_b79;
                v11 = *(uint32_u *)&local_108[4];
                if (v11 != 0) {
                    v12 = *(ptr_u *)&local_108[8];
                    v13 = (uint64_t)v11 << 3;
                    v14 = 0;
                    do {
                        if (*(uint64_u *)(((char *)(v12)) + v14) == v9) goto continue_b79;
                        v14 = v14 + 8;
                    } while (v13 != v14);
                }
                v15 = v10;
                if (v10 != *(uint32_u *)local_138) {
                    v16 = v6;
                } else {
                    v17 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                    *(uint64_u *)local_138 = v17;
                    v16 = (void *)sub_144d9c140(8, v17 << 3);
                    if (v10 != 0) {
                        memcpy(v16, v6, v15 << 3);
                    }
                    if (v6 != NULL) {
                        sub_144d9c130(((uint64_t)(v6)));
                    }
                }
                v18 = (uint32_t)local_130 + 1;
                v19 = ((char *)(v16)) + (v15 << 3);
                local_130 = v18;
                v7 = *(uint32_u *)&local_108[20];
                *(uint64_u *)v19 = v9;
                v6 = v16;
            } else {
                v20 = local_130;
                v21 = (uint32_t)v20;
                if ((uint32_t)v20 == 0) {
                    if ((uint32_t)v20 != *(uint32_u *)local_138) {
                        v22 = v6;
                    } else {
                        v22 = (void *)sub_144d9c140(8, 8);
                        *(uint64_u *)local_138 = 1;
                        if (v6 != NULL) {
                            sub_144d9c130(((uint64_t)(v6)));
                        }
                        v21 = 0;
                    }
                    v23 = 1;
                    v24 = ((char *)(v22)) + (v21 << 3);
                    local_130 = v23;
                } else {
                    if ((uint32_t)v20 != *(uint32_u *)local_138) {
                        v24 = v6;
                    } else {
                        v25 = ((uint32_t)v20 == 1 ? (uint32_t)v20 : (uint32_t)v20 >> 1) + (uint32_t)v20;
                        *(uint64_u *)local_138 = v25;
                        v24 = (void *)sub_144d9c140(8, v25 << 3);
                        memcpy(v24, v6, v21 << 3);
                        if (v6 != NULL) {
                            sub_144d9c130(((uint64_t)(v6)));
                        }
                        v20 = local_130;
                    }
                    v26 = v21 << 3;
                    v27 = ((char *)(v24)) + v26;
                    v28 = v26 - 8;
                    *(uint64_u *)v27 = *(uint64_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)(v20 - 1) << 3));
                    memmove(((char *)(v27)) - v28, v24, v28);
                    local_130 = (uint32_t)v20 + 1;
                    v22 = v24;
                }
                *(uint64_u *)v24 = v9;
                v7 = *(uint32_u *)&local_108[20];
                v6 = v22;
            }
        continue_b79:
            v29 = v5 + 1;
            v5 = v29;
        } while (v5 != v7);
        v30 = *(uint32_u *)&local_108[4];
        if (v30 == 0) {
            v31 = 0;
        } else {
            v32 = *(ptr_u *)&local_108[8];
            v33 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_108[24]));
            *(ptr_u *)local_138 = v6;
            v34 = ((struct s_140001440_32 *)(*(ptr_u *)v32));
            local_e8 = (uint64_t)v34;
            sub_14018a240(v33, &local_e8);
            v35 = v34->f0x9c_32;
            if ((uint8_t)sub_144e238f0(v35) != 0) {
                v36 = 0;
            } else if ((uint8_t)sub_144e725b0(v35) == 0) {
                v37 = sub_144da10f0(v35);
                if (v37 == 0) {
                    v6 = *(ptr_u *)local_138;
                    a1->f0x275_8 = 1;
                    goto L_b5;
                }
                v38 = sub_144e92640(((struct s_1404e0980_0 *)(v37 + 288)), 2);
                v36 = 1;
                if ((uint32_t)v38 == -1) {
                    v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v40 = *(uint64_u *)local_b8;
                    v41 = (uint32_t)(((uint64_t)v34 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_128 = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
                    *(uint64_u *)&local_128[4] = v40;
                    *(ptr_u *)local_d8 = local_128;
                    *(ptr_u *)&local_d8[8] = (void *)sub_1449f6ae0;
                    *(ptr_u *)&local_d8[16] = (void *)sub_14236bed0;
                    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
                }
            } else {
                v36 = 0;
            }
            if (v30 != 1) {
                v42 = 1;
                do {
                    v43 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(v32)) + (v42 << 3))));
                    v44 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_108[24]));
                    local_e8 = (uint64_t)v43;
                    sub_14018a240(v44, &local_e8);
                    v45 = v43->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v45) == 0) {
                        if ((uint8_t)sub_144e725b0(v45) == 0) {
                            v46 = sub_144da10f0(v45);
                            if (v46 == 0) {
                                v6 = *(ptr_u *)local_138;
                                a1->f0x275_8 = 1;
                                goto L_b5;
                            }
                            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v46 + 288)), 2) != -1) goto continue_b102;
                            v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                            v48 = (uint32_t)(((uint64_t)v43 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
                            v49 = (*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) & 0xfffe0000) | v48;
                            ((struct s_1406f8830_0 * (*)(FD_ANYARGS))sub_1406f8830)(&local_e0, __noarg);
                            v50 = local_e0;
                            *(uint32_u *)local_128 = v49;
                            *(ptr_u *)&local_d8[8] = (void *)sub_1449f6ae0;
                            *(ptr_u *)local_d8 = local_128;
                            *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
                            *(ptr_u *)&local_d8[16] = (void *)sub_14236bed0;
                            *(uint64_u *)&local_128[4] = v50;
                            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
                            goto continue_b102;
                        }
                    }
                    v36 = 0;
                continue_b102:
                    v42 = v42 + 1;
                } while (v30 != v42);
            }
            v6 = *(ptr_u *)local_138;
            if ((v36 & 1) == 0) goto L_b5;
            v31 = v30;
        }
        v51 = local_130;
        *(uint128_t *)local_128 = 0;
        if (v51 != 0) {
            v52 = (uint64_t)v51 << 3;
            v53 = (void *)sub_144d9c140(8, v52);
            *(ptr_u *)&local_128[8] = v53;
            if (v53 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_128 = v51;
            memcpy(v53, v6, v52);
            *(uint32_u *)&local_128[4] = v51;
            v31 = v30;
        }
        *(uint128_t *)&local_128[16] = 0;
        if (v31 != 0) {
            v54 = *(ptr_u *)&local_108[8];
            v55 = (uint64_t)v31 << 3;
            v56 = (void *)sub_144d9c140(8, v55);
            *(ptr_u *)&local_128[24] = v56;
            if (v56 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)&local_128[16] = v31;
            memcpy(v56, v54, v55);
            *(uint32_u *)&local_128[20] = v31;
        }
        *(ptr_u *)local_d8 = local_128;
        *(ptr_u *)&local_d8[8] = (void *)sub_1449f6df0;
        *(ptr_u *)&local_d8[16] = (void *)sub_1449f6ee0;
        *(ptr_u *)&local_d8[24] = (void *)sub_1444786d0;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_d8)));
        *(uint32_u *)&local_128[20] = 0;
        v57 = *(uint64_u *)&local_128[24];
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
        *(uint32_u *)&local_128[16] = 0;
        *(uint64_u *)&local_128[24] = 0;
        *(uint32_u *)&local_128[4] = 0;
        v58 = *(uint64_u *)&local_128[8];
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    } else {
        v6 = NULL;
    }
L_b5:
    *(uint32_u *)&local_b8[12] = 0;
    v59 = *(uint64_u *)&local_b8[16];
    if (__builtin_expect(!!(v59 != 0), 0)) {
        sub_144d9c130(v59);
    }
    v60 = *(ptr_u *)&local_a0[64];
    v61 = *(uint32_u *)&local_a0[56];
    if (v61 != 0) {
        v62 = ((uint64_t)v61 << 4) + ((uint64_t)v61 << 7);
        v63 = 0;
        do {
            v64 = ((char *)(v60)) + v63;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = ((char *)(v64)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v64)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v64)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v64)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v64)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v64)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v64)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v64)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v64)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v64)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v64)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v64)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v64)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v64)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v64)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v63 = v63 + 144;
        } while (v62 != v63);
        v60 = *(ptr_u *)&local_a0[64];
    }
    *(uint32_u *)&local_a0[60] = 0;
    if (v60 != NULL) {
        sub_144d9c130(((uint64_t)(v60)));
    }
    v80 = *(uint64_u *)&local_108[8];
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    return;
}

void sub_1449f6ae0(struct s_1449f6ae0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v19;
    struct s_1449f6ae0_33 *v2;
    void *v5, *v21, *v22;
    uint64_t v6, v10, v14, v15, v16, v17, v20, v25;
    struct s_1449f6ae0_34 *v8;
    struct s_1449f6ae0_35 *v11;
    struct s_141459430_0 *v12;
    struct s_1449f6ae0_37 *v13;
    bool v18;
    struct s_1449f6ae0_36 *v23;
    struct class_146216120 *v24;
    uint128_t v26;
    struct s_141a45d90_0 *v27;
    uint8_t local_a8[16];
    uint8_t local_78[60];

    v1 = a1->f0x0_32;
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
    v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
    v7 = *(uint32_u *)v6;
    v8 = (struct s_1449f6ae0_34 *)sub_144e591d0(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        v8->f0x10_8 = v8->f0x10_8 | 0x40;
        v9 = *(uint32_u *)v6;
    }
    v10 = sub_144f3aef0(v9);
    if (v10 != 0) {
        sub_145478af0(((void *)(v10 + 16)), 198, *(uint32_u *)&g_14abbef40);
        v9 = *(uint32_u *)v6;
    }
    v11 = (struct s_1449f6ae0_35 *)sub_144da10f0(v9);
    if (v11 != NULL) {
        v12 = (struct s_141459430_0 *)sub_142db63a0(((struct class_146628a10 *)(v11->f0x650_64)));
        if (v12 == NULL) {
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) break;
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                v18 = v14 == v17;
                if (v14 == v17) {
                    v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                    v20 = v13->f0x28_64 + v15;
                    *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                    v21 = (void *)v13->f0x0_64;
                    if (v21 == NULL) break;
                    v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                    if (v13->f0x18_64 != 0) {
                        sub_14004c030(v13, v22);
                    }
                    *(uint128_u *)local_a8 = 0;
                    ((struct class_146519000 *)((struct class_146519000 *)v22))->ctor(0, 0, 0, *(uint64_u *)local_a8, *(uint64_u *)&local_a8[8]);
                    sub_1438cfaf0(((struct class_1463ca1c0 *)(v22)), a1->f0x4_64);
                    if ((uint8_t)sub_14506d5a0(*(uint32_u *)v6) == 0) {
                        v23 = (struct s_1449f6ae0_36 *)v11->f0x650_64;
                        VCALL(v23, 8)(v23, v22, 5);
                        VCALL(&v11->f0x640_64, 5)(((char *)((void *)v11)) + 1600);
                        goto L_b24;
                    }
                    v24 = (struct class_146216120 *)sub_140871a00();
                    if (v24 == NULL) {
                        v25 = *(uint32_u *)v6;
                        v24 = NULL;
                    } else {
                        if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        v26 = *(uint128_u *)&g_14ab767a0;
                        *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
                        *(uint128_u *)&local_78[32] = v26;
                        *(ptr_u *)local_78 = local_78;
                        *(uint32_u *)&local_78[8] = 0;
                        *(uint32_u *)&local_78[24] = 0;
                        *(uint8_t *)&local_78[28] = 0;
                        *(uint64_u *)&local_78[16] = 0xffffffff00000000;
                        *(uint32_u *)&local_78[56] = 0;
                        sub_1451eda70(((struct s_1403315c0_1 *)(local_78)));
                        ((struct class_146216120 *)(v24))->ctor(5, ((struct s_1400016d0_33 *)(v22)), 0, 405, ((uint64_t)(local_78)), 0, 0, 0);
                        v25 = *(uint32_u *)v6;
                    }
                    sub_140871790(v25, v24);
                    goto L_b24;
                }
                v14 = v18 ? v14 : v17;
            }
            __trap("bp");
        }
        sub_1438cfaf0(v12, a1->f0x4_64);
    }
L_b24:
    v27 = (struct s_141a45d90_0 *)sub_14549d080(*(uint32_u *)v6);
    if (v27 != NULL) {
        sub_141a45d90(v27, 10.0f);
    }
    return;
}

void sub_1449f6df0(struct s_1449f6df0_0 *a1)
{
    uint32_t v1, v3;
    struct s_1413215a0_0 *v2;
    struct s_1413215a0_0 *v4;
    uint8_t local_40[12];
    uint8_t local_30[16];
    uint8_t local_20[12];

    if (a1->f0x14_32 != 0) {
        sub_1438a7830(((struct s_140001440_32 *)(*(uint64_u *)a1->f0x18_64)));
        v1 = a1->f0x14_32;
        if (v1 >= 2) {
            *(uint64_u *)local_20 = a1->f0x18_64;
            *(uint32_u *)&local_20[8] = v1;
            sub_1438a7510(((struct s_140004ce0_1 *)(local_20)), 0);
            sub_144f92f10(((struct s_140d885d0_0 *)(local_40)), ((void *)(*(uint64_u *)a1->f0x18_64)));
            v2 = (struct s_1413215a0_0 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_40)));
            if (v2 != NULL) {
                sub_1413215a0(v2, 5, 0, 0, 0);
            }
            sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
        }
    }
    v3 = a1->f0x4_32;
    if (v3 >= 2) {
        *(uint64_u *)local_40 = a1->f0x8_64;
        *(uint32_u *)&local_40[8] = v3;
        sub_1438a7510(((struct s_140004ce0_1 *)(local_40)), 0);
        sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), ((void *)(*(uint64_u *)a1->f0x8_64)));
        v4 = (struct s_1413215a0_0 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_30)));
        if (v4 != NULL) {
            sub_1413215a0(v4, 5, 0, 0, 0);
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    }
    return;
}

void sub_1449f6ee0(struct s_1449f6ee0_0 *a1, struct s_1449f6ee0_1 *a2)
{
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7;

    if (a1 == NULL) {
        return;
    }
    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 3;
        v2 = (void *)a2->f0x8_64;
        v4 = (void *)sub_144d9c140(8, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    *(uint128_u *)&a1->f0x10_32 = 0;
    v5 = a2->f0x14_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x18_64;
        v7 = (uint64_t)v5 << 3;
        v8 = (void *)sub_144d9c140(8, v7);
        a1->f0x18_64 = (uint64_t)v8;
        if (v8 == NULL) {
            __trap("bp");
        }
        a1->f0x10_32 = v5;
        memcpy(v8, v6, v7);
        a1->f0x14_32 = v5;
    }
    return;
}

int32_t sub_1449f6fb0(struct class_1466c0820 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5;
    uint8_t local_60[24];
    uint128_t local_48;
    uint64_t local_38;

    if ((uint8_t)sub_1449f6180(a2) == 0) {
        v1 = 0;
    } else {
        sub_140936f40(local_60);
        sub_140b84d70(local_60, ((struct s_140b84d70_1 *)(&local_38)), 0);
        v2 = local_38;
        if (v2 == 0) {
            v1 = 0;
        } else {
            sub_145421400(((struct s_140b84d70_1 *)(local_60)), ((void *)(v2)));
            sub_14571b8d0(((void *)(*(uint64_u *)&local_60[16])), &local_48);
            v3 = v_fsub32x4(local_48, *(uint128_u *)(((char *)((void *)a1)) + 528));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v1 = ((uint64_t)&local_48 & 0xffffffffffffff00) | (uint8_t)(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
        }
    }
    return v1;
}

int32_t sub_1449f7060(uint64_t a1, uint64_t a2, struct s_1449f7ea0_2 *a3)
{
    uint64_t v1;

    if (((uint8_t)a1 & 1) != 0) {
        v1 = sub_14006d100((uint32_t)a2);
        if ((uint8_t)v1 == 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    }
    return sub_1449f7ea0(a1, a2, a3);
}

void sub_1449f70a0(struct class_1466c0820 *a1, void *a2, uint32_t a3, struct s_1449f70a0_3 *a4)
{
    uint128_t v1, v6, v7, v8, v9;
    uint64_t v2, v16, v17, v19;
    void *v3, *v14;
    uint32_t v4, v5, v11, v18, v20, v21;
    float v10;
    struct s_1449f70a0_32 *v12;
    struct s_1449f70a0_33 *v13;
    struct s_1449f70a0_34 *v15;
    uint128_t local_68;
    uint128_t local_58;

    if (a1->f0x308_8 != 1) {
        return;
    }
    v1 = *(uint128_t *)a2;
    if (a4->f0x2a0_64 == 0 && a4->f0x2af_8 != 1) {
        return;
    }
    v2 = ((uint64_t)(sub_144eb3550(a3)));
    if (v2 == 0) {
        return;
    }
    v3 = (void *)(v2 + 128);
    v4 = (uint32_t)sub_144eb3520(v3, 3);
    if (v4 >= 5001) {
        v5 = v4 / 5000;
        v6 = sub_1406e33d0(v5);
        local_68 = v1;
        sub_144dc3790(&local_68, &local_58);
        v7 = v_fsub32x4(local_58, *(uint128_u *)(((char *)((void *)a1)) + 528));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = f32_fma(as_f32((uint32_t)v_sitof32x4((uint128_t)v_ftosi_rtz64to32x2(v6))), 2.5f, 2.5f);
        if (v10 * v10 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) goto L_b20;
    }
    v11 = a1->f0x29c_32;
    if (v11 == 0) {
        return;
    }
    if ((uint32_t)sub_144eb3520(v3, 4) < 1001) {
        return;
    }
    v12 = (struct s_1449f70a0_32 *)sub_144eb3640(a3);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_1449f70a0_33 *)sub_144dc3fb0(v12->f0x3e04_32);
    if (v13 == NULL) {
        return;
    }
    if (v13->f0x30_8 != 3) {
        return;
    }
    v14 = (void *)a1->f0x2a0_64;
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v16 = (uint64_t)v11 << 2;
    v17 = 0;
    for (;;) {
        v18 = *(uint32_u *)(((char *)(v14)) + v17);
        if (v18 == 0x1ffff) {
            v19 = 0;
        } else {
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v15->f0x30_32) != 0) {
                v19 = 0;
            } else if ((v21 & 0x7fe0000) != (v18 & 0xfffe0000)) {
                v19 = 0;
            } else {
                v19 = v20 * v15->f0x8_32 + v15->f0x0_64;
            }
        }
        if (v19 == (uint64_t)v13) break;
        v17 = v17 + 4;
        if (v16 == v17) {
            return;
        }
    }
L_b20:
    sub_141740300(((struct s_1402f2cc0_37 *)(((char *)((void *)a4)) + 592)));
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
}

void sub_1449f72a0(struct class_1466c0820 *a1, struct s_1449f72a0_1 *a2, struct s_1449f79e0_0 *a3)
{
    uint16_t v1, v14;
    struct s_1449f72a0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    struct s_1449f72a0_33 *v12;
    struct s_14589cde0_0 *v13;

    if (__builtin_expect(!!(a1->f0x308_8 == 0), 0)) {
        if ((uint8_t)sub_1449f7470(a2, a3) != 0) {
            v1 = a1->f0x320_16;
            if (((uint8_t)v1 & 0x40) == 0) {
                a1->f0x320_16 = v1 | 0x40;
            }
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (v3 == v6) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) break;
                    v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v11);
                    }
                    ((struct class_1466c1590 *)((struct class_1466c1590 *)v11))->ctor(0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
    }
    if ((a1->f0x320_8 & 0x20) != 0) {
        v12 = (struct s_1449f72a0_33 *)sub_144eb34d0(a2->f0x9c_32);
        if (v12 != NULL) {
            if ((v12->f0x10_8 & 2) != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 7); return;
            }
        }
    } else {
        if ((uint8_t)sub_1449f74c0(a2) == 0) {
            return;
        }
        v13 = (struct s_14589cde0_0 *)sub_144eb34d0(a2->f0x9c_32);
        if (v13 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x30023, 1, 1, 1, 1, 5);
            v13 = (struct s_14589cde0_0 *)sub_144eb34d0(a2->f0x9c_32);
            if (v13 == NULL) {
                return;
            }
        }
        v14 = a1->f0x320_16;
        if (((uint8_t)v14 & 0x20) == 0) {
            a1->f0x320_16 = v14 | 0x20;
        }
        sub_14589cde0(v13, 1);
        if ((uint8_t)sub_1449f6180(a2->f0x9c_32) != 0) {
            sub_1449f74f0(a2); return;
        }
    }
    return;
}

int8_t sub_1449f7470(struct s_1449f78d0_0 *a1, struct s_1449f79e0_0 *a2)
{
    if ((uint8_t)sub_1449f78d0(a1, ((struct class_1466beb80 *)(a2))) == 0) {
        if ((uint8_t)sub_1449f79e0(a2) == 0) {
            if ((uint8_t)sub_1449f7a90(a1, ((struct class_1466beb80 *)(a2))) == 0) {
                return sub_1449f7bf0(a1, ((struct class_1466beb80 *)(a2)));
            }
        }
    }
    return 1;
}

int32_t sub_1449f74c0(struct s_1449f75c0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1449f75c0(a1);
    if ((uint8_t)v1 == 0) {
        return sub_1449f77d0(a1);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_1449f74f0(struct s_144ef3fe0_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint128_t v2;
    uint128_t local_d8;
    uint8_t local_c8[176];

    local_d8 = 0;
    sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(&local_d8)), 2);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->ctor();
    v2 = local_d8;
    *(ptr_u *)local_c8 = (void *)&g_1466c7b80;
    *(uint128_u *)&local_c8[160] = v2;
    *(uint32_u *)&local_c8[16] = 664;
    v1->vt->vf1(v1, local_c8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_c8))->dtor();
    return;
}

struct class_1466c7b80 *class_1466c7b80::vf1()
{
    struct class_1466c7b80 *v1;

    v1 = (struct class_1466c7b80 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1466c7b80_vtbl *)((void *)&g_1466c7b80));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 664;
    }
    return v1;
}

int8_t sub_1449f75c0(struct s_1449f75c0_0 *a1)
{
    struct s_1449f75c0_32 *v1;
    struct s_1449f75c0_33 *v2;
    void *v3, *v12, *v15, *v16, *v25, *v26;
    int32_t v4, v13, v14, v27, v29;
    uint32_t v5, v9, v18, v22, v28;
    uint64_t v6, v17, v19;
    struct s_1449f75c0_34 *v7;
    uint16_t v8, v21;
    bool v10, v11;
    struct s_1449f75c0_35 *v20;
    uint8_t v23, v24, v33;
    uint128_t v30, v32;
    float v31;

    v1 = (struct s_1449f75c0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x1d00_8 != 1) {
        return 0;
    }
    v2 = (struct s_1449f75c0_33 *)v1->f0x700_64;
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = v2->f0x15f4_32;
    v5 = *(uint32_u *)(((char *)((void *)v2)) + (int64_t)v4 * 160 + 104);
    v6 = (uint64_t)v5 & 0xffff;
    if (v6 != 0xffff && (uint32_t)v6 <= 4799) {
        v7 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v6 << 3) + 3120)));
        if (v7 != NULL) {
            v8 = v7->f0x8_16;
            v9 = v5 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 < v8) {
                if ((v10 | v11) != 0) {
                    v12 = (void *)v7->f0x0_64;
                    if (v12 != NULL && (*(uint8_t *)(((char *)(v12)) + (uint64_t)v9 * 52 + 49) & 1) != 0) {
                        return 0;
                    }
                }
            }
        }
    }
    v13 = ~(v4 >> 31) & v4;
    v14 = v2->f0x15f0_32;
    if (v13 >= v14) {
        return 0;
    }
    v15 = ((char *)((void *)v2)) + 16;
    v16 = ((char *)((void *)v2)) + (uint64_t)(uint32_t)v13 * 160 + 104;
    v17 = (uint32_t)v13;
    do {
        v18 = *(uint32_u *)v16;
        v19 = (uint64_t)v18 & 0xffff;
        if (v19 == 0xffff || (uint32_t)v19 > 4799) goto continue_1449f7719;
        v20 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v19 << 3) + 3120)));
        if (v20 == NULL) goto continue_1449f7719;
        v21 = v20->f0x8_16;
        v22 = v18 >> 16;
        v23 = v21 != 0;
        v24 = v20->f0x48_16 != 0;
        if (v22 >= v21) goto continue_1449f7719;
        if ((v23 | v24) == 0) goto continue_1449f7719;
        v25 = (void *)v20->f0x0_64;
        if (v25 == NULL) goto continue_1449f7719;
        v26 = ((char *)(v25)) + (uint64_t)v22 * 52;
        if ((*(uint8_t *)(((char *)(v26)) + 49) & 1) == 0) goto continue_1449f7719;
        if (*(uint8_t *)(((char *)(v26)) + 44) >= 3) goto continue_1449f7719;
        if (v17 < 2) break;
        v27 = v17 - 1;
        v28 = *(uint32_u *)(((char *)(v15)) + (uint64_t)(uint32_t)v27 * 160 + 88);
        v29 = *(uint8_t *)(*(uint64_u *)*(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v28 << 3) + 3120) + (uint64_t)(v28 >> 16) * 52 + 44) < 3 ? (uint32_t)v27 : (uint32_t)v17 - 2;
        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1, 0.0, 1.0f, 0.0,   &v30);
        v31 = as_f32((uint32_t)v30) / v1->f0xcd0_f32 + 10.0f;
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(v2, insert128(__clobbered_xmm4, as_u32((float)v29), 0, 32), 0,   &v32);
        v33 = 1;
        if (!(v31 >= as_f32((uint32_t)v32))) break;
        return v33;
    continue_1449f7719:
        v17 = v17 + 1;
        v16 = ((char *)(v16)) + 160;
    } while ((uint32_t)v14 != v17);
    return 0;
}

int32_t sub_1449f77d0(struct s_1449f77d0_0 *a1)
{
    struct s_1449f77d0_32 *v1;
    uint128_t v2, v5;
    struct s_1449f77d0_33 *v3;
    int32_t v4, v6;
    void *v7, *v8, *v17;
    uint32_t v9, v10, v14;
    uint64_t v11;
    struct s_1449f77d0_34 *v12;
    uint16_t v13;
    uint8_t v15, v16;

    v1 = (struct s_1449f77d0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(a1, 0,   &v2);
    v3 = (struct s_1449f77d0_33 *)v1->f0x700_64;
    if ((int32_t)v3->f0x15f0_32 < 1) {
        return 0;
    }
    v4 = v3->f0x15f4_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(v3, insert128(v2, as_u32(f32_max_x86(as_f32((uint32_t)v2), 60.0f)), 0, 32), __noarg, __noarg,   &v5);
    v6 = f32_to_i32_trunc(as_f32((uint32_t)v5));
    if (v4 > v6) {
        return 0;
    }
    v7 = *(ptr_u *)&g_14a9e88c0;
    v8 = ((char *)((void *)v3)) + (int64_t)v4 * 160 + 104;
    v9 = v6 - v4 + 1;
    do {
        v10 = *(uint32_u *)v8;
        v11 = (uint64_t)v10 & 0xffff;
        if (v11 == 0xffff || (uint32_t)v11 > 4799) goto continue_1449f78ac;
        v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v7)) + (v11 << 3) + 3120)));
        if (v12 == NULL) goto continue_1449f78ac;
        v13 = v12->f0x8_16;
        v14 = v10 >> 16;
        v15 = v13 != 0;
        v16 = v12->f0x48_16 != 0;
        if (v14 >= v13) goto continue_1449f78ac;
        if ((v15 | v16) == 0) goto continue_1449f78ac;
        v17 = (void *)v12->f0x0_64;
        if (v17 != NULL && (*(uint8_t *)(((char *)(v17)) + (uint64_t)v14 * 52 + 49) & 8) != 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
    continue_1449f78ac:
        v8 = ((char *)(v8)) + 160;
        v9 = v9 - 1;
    } while (v9 != 0);
    return 0;
}

int32_t sub_1449f78d0(struct s_1449f78d0_0 *a1, struct s_1449f7c50_0 *a2)
{
    struct s_1449f78d0_33 *v1;
    uint32_t v2, v5;
    struct s_1449f78d0_32 *v3;
    uint64_t v4, v7, v8, v9;
    struct s_1449f78d0_34 *v6;
    uint8_t v10;

    if ((uint8_t)sub_1449f7c50(a2, 15.0f) == 0) {
        v1 = NULL;
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_144fe3840(a1, 0) != 0), 0)) {
        v1 = NULL;
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1449f78d0_32 *)sub_144eb3640(v2);
    if (v3 == NULL) {
        v1 = NULL;
        return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
    }
    v1 = (struct s_1449f78d0_33 *)sub_144dc3fb0(v3->f0x3e04_32);
    if (v1 != NULL) {
        if (v1->f0x30_8 == 2) {
            v4 = ((uint64_t)(sub_144eb3550(v2)));
            if (v4 != 0) {
                if ((uint32_t)sub_144eb3520(((void *)(v4 + 128)), 1) >= 3001) {
                    v5 = v1->f0x9c_32;
                    v6 = (struct s_1449f78d0_34 *)sub_144eb34d0(v5);
                    if (__builtin_expect(!!(v6 != NULL), 0)) {
                        v1 = (struct s_1449f78d0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                        if ((v6->f0x10_8 & 2) != 0) {
                            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
                        }
                    }
                    v7 = ((uint64_t)(sub_144eb3550(v5)));
                    if (v7 != 0) {
                        v8 = sub_144eb3520(((void *)(v7 + 128)), 3);
                        v1 = (struct s_1449f78d0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
                        if ((uint32_t)v8 > 0x2710) {
                            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
                        }
                    }
                }
            }
        }
    }
    v9 = sub_144dc3fb0(v3->f0x3e08_32);
    if (v9 != 0 && *(uint8_t *)(v9 + 48) == 2) {
        v10 = *(uint8_t *)(v9 + 250);
        if (v10 <= 6) {
            v1 = (struct s_1449f78d0_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | lshr8(98, v10 & 0x1f));
            return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
        }
    }
    v1 = NULL;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v1 & 1);
}

int8_t sub_1449f79e0(struct s_1449f79e0_0 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1449f79e0_32 *v5;
    uint8_t local_138[304];

    if ((uint8_t)sub_1449f7c50(((struct class_1466beb80 *)(a1)), 15.0f) == 0) {
        return 0;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return 0;
    }
    for (;;) {
        v5 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 32)));
        if ((v5->f0xd0_32 & 0x7ff) == 475) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b14;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b14:
        if (v3 == 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1449f7a90(struct s_1449f7a90_0 *a1, struct s_1449f7c50_0 *a2)
{
    struct s_1449f7a90_32 *v1;
    uint32_t v2, v7, v15;
    uint64_t v3, v6, v14;
    struct s_144a625c0_0 *v4;
    struct s_1449f7ca0_0 *v5;
    struct s_1449f7a90_33 *v8;
    uint8_t v9;
    struct s_1449f7a90_34 *v10;
    float v11, v12;
    uint128_t v13, v16;

    v1 = (struct s_1449f7a90_32 *)sub_144e24670(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x130_32;
    if (!((v2 >> 24) & 1)) {
        return 0;
    }
    v3 = v1->f0x200_64;
    v4 = (struct s_144a625c0_0 *)sub_1456dcb60(v2, v3);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1449f7ca0_0 *)v1->f0x700_64;
    v6 = sub_144a625c0(v4, v3);
    if ((uint8_t)sub_1449f7c50(a2, 0.0f) == 0) {
        if ((uint8_t)sub_1408f0f80(a1, 0) == 0) {
            return 0;
        }
        v7 = a1->f0x9c_32;
        v8 = (struct s_1449f7a90_33 *)sub_144eb3780(v7);
        if (v8 == NULL) {
            v9 = 1;
        } else {
            v9 = (v8->f0x15_8 & 0x10) == 0;
        }
        v10 = (struct s_1449f7a90_34 *)sub_144fe39f0(v7);
        if (__builtin_expect(!!(((v9 ^ 1) | (v10 == NULL)) != 0 || (int16_t)v10->f0x60_32 > -1), 0)) {
            v11 = 1.2f;
            v12 = 5.0f;
        } else {
            v11 = 1.0f;
            v12 = 1.0f;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(a1, 0,   &v13);
        v14 = sub_1449f7ca0(v5, insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13) * v11, v12)), 0, 32), (uint8_t)v6, 0);
        v15 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_140ec9e50)(a1, 0,   &v16);
        v15 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v14 = sub_1449f7ca0(v5, insert128(0x3fc00000, as_u32(f32_fma(as_f32((uint32_t)v16), 1.5f, 9.0f)), 0, 32), (uint8_t)v6, 1);
    }
    if ((int32_t)v14 > -1) {
        return v15;
    }
    return 0;
}

int8_t sub_1449f7bf0(struct s_1449f7bf0_0 *a1, struct s_1449f7c50_0 *a2)
{
    struct s_1449f7bf0_32 *v1;
    struct s_1449f7bf0_33 *v2;

    if ((uint8_t)sub_1449f7c50(a2, 20.0f) != 0) {
        v1 = (struct s_1449f7bf0_32 *)sub_144fe39f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1449f7bf0_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x78_64)), 515);
            if (v2 != NULL) {
                return v2->f0x290_32 > 2;
            }
        }
    }
    return 0;
}

uint64_t sub_1449f7c50(struct s_1449f7c50_0 *a1, float a2)
{
    uint128_t v1, v2;
    uint64_t v3;

    v1 = sub_1412707c0(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = ((float (*)(FD_ANYARGS))sub_1412706c0)(a1, a1->f0x10_64,   &v3);
    return (v3 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v2) + a2 >= as_f32((uint32_t)v1));
}

int32_t sub_1449f7ca0(struct s_1449f7ca0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    uint128_t xmm3;
    uint32_t v1, v3;
    uint128_t v2;
    void *v4, *v5, *v15, *v18, *v26, *v34, *v35;
    uint64_t v6, v9, v20, v28;
    uint32_t v7, v8, v12, v16, v17, v19, v23, v27, v31;
    struct s_1449f7ca0_34 *v10;
    uint16_t v11, v22, v30;
    uint8_t v13, v14, v24, v25, v32, v33;
    struct s_1449f7ca0_33 *v21;
    struct s_1449f7ca0_32 *v29;

    if (__builtin_expect(!!((int32_t)a1->f0x15f0_32 < 1), 1)) {
        return 0xffffffff;
    }
    v1 = a1->f0x15f4_32;
    ((uint64_t (*)(FD_ANYARGS))sub_144dc76b0)(a1, a2, __noarg, xmm3,   &v2);
    v3 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v2)));
    if (v1 > v3) {
        return 0xffffffff;
    }
    v4 = *(ptr_u *)&g_14a9e88c0;
    if (a4 == 0) {
        if (a3 == 0) {
            return 0xffffffff;
        }
        v5 = ((char *)((void *)a1)) + (int64_t)v1 * 160 + 104;
        v6 = v1;
        v7 = v3 - v1 + 1;
        do {
            v8 = *(uint32_u *)v5;
            v9 = (uint64_t)v8 & 0xffff;
            if (v9 == 0xffff || (uint32_t)v9 > 4799) goto continue_1449f7e7f;
            v10 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + (v9 << 3) + 3120)));
            if (v10 == NULL) goto continue_1449f7e7f;
            v11 = v10->f0x8_16;
            v12 = v8 >> 16;
            v13 = v11 != 0;
            v14 = v10->f0x48_16 != 0;
            if (v12 >= v11 || (v13 | v14) == 0) goto continue_1449f7e7f;
            v15 = (void *)v10->f0x0_64;
            if (v15 != NULL && (*(uint8_t *)(((char *)(v15)) + (uint64_t)v12 * 52 + 14) & 0x20) != 0) {
                return v6;
            }
        continue_1449f7e7f:
            v5 = ((char *)(v5)) + 160;
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
        v16 = 0xffffffff;
    } else {
        v17 = v3 - v1 + 1;
        v18 = ((char *)((void *)a1)) + (int64_t)v1 * 160 + 104;
        if (a3 == 0) {
            v6 = v1;
            do {
                v19 = *(uint32_u *)v18;
                v20 = (uint64_t)v19 & 0xffff;
                if (v20 == 0xffff || (uint32_t)v20 > 4799) goto continue_1449f7df2;
                v21 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + (v20 << 3) + 3120)));
                if (v21 == NULL) goto continue_1449f7df2;
                v22 = v21->f0x8_16;
                v23 = v19 >> 16;
                v24 = v22 != 0;
                v25 = v21->f0x48_16 != 0;
                if (v23 >= v22 || (v24 | v25) == 0) goto continue_1449f7df2;
                v26 = (void *)v21->f0x0_64;
                if (v26 != NULL && (*(uint8_t *)(((char *)(v26)) + (uint64_t)v23 * 52 + 17) & 8) != 0) {
                    return v6;
                }
            continue_1449f7df2:
                v18 = ((char *)(v18)) + 160;
                v6 = v6 + 1;
                v17 = v17 - 1;
            } while (v17 != 0);
            v16 = 0xffffffff;
        } else {
            v6 = v1;
            do {
                v27 = *(uint32_u *)v18;
                v28 = (uint64_t)v27 & 0xffff;
                if (v28 == 0xffff || (uint32_t)v28 > 4799) goto continue_1449f7d81;
                v29 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v4)) + (v28 << 3) + 3120)));
                if (v29 == NULL) goto continue_1449f7d81;
                v30 = v29->f0x8_16;
                v31 = v27 >> 16;
                v32 = v30 != 0;
                v33 = v29->f0x48_16 != 0;
                if (v31 >= v30 || (v32 | v33) == 0) goto continue_1449f7d81;
                v34 = (void *)v29->f0x0_64;
                if (v34 == NULL) goto continue_1449f7d81;
                v35 = ((char *)(v34)) + (uint64_t)v31 * 52;
                if ((*(uint8_t *)(((char *)(v35)) + 17) & 8) != 0 || (*(uint8_t *)(((char *)(v35)) + 14) & 0x20) != 0) {
                    return v6;
                }
            continue_1449f7d81:
                v18 = ((char *)(v18)) + 160;
                v6 = v6 + 1;
                v17 = v17 - 1;
            } while (v17 != 0);
            v16 = 0xffffffff;
        }
    }
    return v16;
}

int32_t sub_1449f7ea0(uint8_t a1, uint32_t a2, struct s_1449f7ea0_2 *a3)
{
    struct s_1449f7ea0_32 *v1;
    struct s_1449f7ea0_33 *v2;
    struct s_1449f7ea0_34 *v3;
    int32_t v4;
    uint128_t v5;
    uint32_t v6;

    v1 = (struct s_1449f7ea0_32 *)sub_144e24670(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((a1 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_1449f7ea0_33 *)a3->f0x2a0_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1449f7c50(a3, 10.0f) == 0) {
        return 0;
    }
    v3 = (struct s_1449f7ea0_34 *)v1->f0x700_64;
    if ((int32_t)v3->f0x15f0_32 >= 1) {
        v4 = (uint32_t)sub_145479a00(((struct class_1463cd390 *)(v3)), v2->f0xc_32, v3->f0x1684_32, 0);
        v5 = sub_14000be40(v3, (float)v4);
        v6 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if (as_f32((uint32_t)(v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) {
            return v6;
        }
        if (v4 >= 1) {
            if (as_f32((uint32_t)(as_u128(sub_14000be40(v3, (float)(v4 - 1))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) {
                return v6;
            }
        }
    }
    return 0;
}

void sub_1449f7f80(struct s_1449f7f80_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0x2f0_32;
    if (((uint8_t)~v1 & 0xe0) != 0) {
        a1->f0x2f0_16 = v1 | 0xe0;
    }
    if (a2 != 0) {
        a1->f0x390_32 = a2;
    }
    return;
}

void sub_1449f7fb0(uint32_t a1)
{
    struct s_140af88f0_0 *v1;
    struct s_144153660_1 *v2;
    struct s_1409928d0_0 *v3;
    uint8_t local_20[16];

    v1 = (struct s_140af88f0_0 *)sub_144eb3750(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_20)), v1);
    v2 = (struct s_144153660_1 *)sub_1404df9f0(((struct s_140d885d0_0 *)(local_20)));
    if (v2 != NULL) {
        sub_1404dfa50(v2, v1);
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_20)));
    v3 = (struct s_1409928d0_0 *)sub_140af88c0(v1);
    if (v3 != NULL) {
        sub_1409928d0(v3, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    return;
}

void sub_1449f8020(uint8_t a1, struct s_140520fa0_0 *a2)
{
    uint64_t v1, v2;
    uint128_t local_38;
    uint8_t local_28[24];

    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        if (!(0.5f > (float)(int32_t)((uint32_t)v2 & 0x7fff) * 3.051851e-5f)) {
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_38, local_28);
            if ((uint8_t)sub_140b724d0(local_28, 200.0f, 1.0f) != 0) {
                return;
            }
        }
        sub_140520fa0(a2, 0xe05074c0, 0, 0); return;
    }
    return;
}

int32_t sub_1449f80d0(struct class_1466c0820 *a1, struct s_1449f80d0_1 *a2, uint64_t a3)
{
    uint8_t v1;
    uint32_t v2, v8, v10, v12, v13;
    uint16_t v3;
    struct s_14169dec0_0 *v4;
    uint128_t v5, v6, v7, v18, v19, v20, v21, v22, v23, v25, v26, v27;
    uint64_t v9, v17;
    struct s_1449f80d0_32 *v11;
    void *v14, *v15;
    struct s_1449f80d0_33 *v16;
    float v24, v28, v29;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x308_8;
    if (v1 != 1) {
        v2 = 0;
    } else if ((uint8_t)sub_1449f7ea0(v1, a2->f0x9c_32, ((struct class_1466beb80 *)(a3))) == 0) {
        v3 = a1->f0x320_16;
        if (((uint8_t)v3 & 0x10) != 0) {
            v2 = 0;
        } else {
            v4 = ((struct s_14126b040_35 *)(*(ptr_u *)(a3 + 672)));
            if (v4 == NULL) {
                local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_98, &local_d8);
                v5 = v_fsub32x4(local_d8, *(uint128_u *)(a3 + 528));
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (!(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))))) {
                    return 0;
                }
                v8 = v3;
                v9 = (uint64_t)&local_d8;
            } else {
                if ((uint8_t)sub_14169dec0(v4, 0, 0) == 0) {
                    return 0;
                }
                v8 = a1->f0x320_16;
                v9 = 0;
            }
            if (((uint8_t)v8 & 0x10) == 0) {
                a1->f0x320_16 = v8 | 0x10;
            }
            if (a1->f0x29c_32 == 0) {
                v2 = (v9 & 0xffffffffffffff00) | 1;
            } else {
                v10 = *(uint32_u *)a1->f0x2a0_64;
                if (v10 == 0x1ffff) {
                    v2 = (v9 & 0xffffffffffffff00) | 1;
                } else {
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v12 = v10 & 0x1ffff;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                    if ((~v13 & v11->f0x30_32) != 0) {
                        v2 = (v9 & 0xffffffffffffff00) | 1;
                    } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                        v2 = (v9 & 0xffffffffffffff00) | 1;
                    } else {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 == NULL) {
                            v2 = (v9 & 0xffffffffffffff00) | 1;
                        } else {
                            v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
                            v16 = (struct s_1449f80d0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v15)) + 156));
                            v2 = (v9 & 0xffffffffffffff00) | 1;
                            if (v16 == NULL) {
                                return v2;
                            }
                            v17 = ((uint64_t)(sub_145203960(((void *)(v16->f0x650_64)), ((void *)(v16->f0x660_64)), 478, 1)));
                            if (v17 == 0) {
                                return v2;
                            }
                            v18 = *(uint128_t *)(v17 + 480);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v18)) & 7) != 0) {
                                v19 = *(uint128_t *)(((char *)(v15)) + 112);
                                local_a8 = v19;
                                sub_144dc3790(&local_a8, &local_d8);
                                local_b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                                sub_144dc3790(&local_b8, &local_88);
                                v20 = v_fsub32x4(local_d8, local_88);
                                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                v24 = as_f32(rsqrtss((uint32_t)v23));
                                if (!(18.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v23)), 0, 32) & insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24) * as_f32((uint32_t)v23)), 0, 32))))) {
                                    local_c8 = v19;
                                    sub_144dc3790(&local_c8, &local_d8);
                                    v25 = v_fsub32x4(local_d8, v18);
                                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
                                    v29 = as_f32(rsqrtss(as_u32(v28)));
                                    v2 = ((uint64_t)&local_88 & 0xffffffffffffff00) | (uint8_t)!(18.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v28), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28), 0, 32))));
                                } else {
                                    v2 = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v2 = (a3 & 0xffffffffffffff00) | 1;
    }
    return v2;
}
