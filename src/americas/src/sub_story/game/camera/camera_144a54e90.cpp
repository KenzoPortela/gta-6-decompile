#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a54e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140494be0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/scene/scene_140528420.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/camera/camera_1405dc900.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140bb08f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/script/script_140e672e0.h"
#include "americas/src/sub_story/game/camera/camera_140e9d580.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/camera/camera_140f2f4f0.h"
#include "americas/src/sub_story/game/camera/camera_140f60c90.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/control/control_141826590.h"
#include "americas/src/sub_story/game/camera/camera_141a41cd0.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/camera/camera_141c97f30.h"
#include "americas/src/sub_story/game/camera/camera_14203acb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/camera/camera_142440ca0.h"
#include "americas/src/sub_story/game/camera/camera_142533ce0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/scene/scene_142968890.h"
#include "americas/src/sub_story/game/camera/camera_142bcbc90.h"
#include "americas/src/sub_story/game/camera/camera_142bcbfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14305cd30.h"
#include "americas/src/sub_story/game/camera/camera_14305f090.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/camera/camera_143333130.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/camera/camera_143401d90.h"
#include "americas/src/sub_story/game/camera/camera_14362d260.h"
#include "americas/src/sub_story/game/camera/camera_14362f510.h"
#include "americas/src/sub_story/game/camera/camera_14362f5d0.h"
#include "americas/src/sub_story/game/camera/camera_14362f620.h"
#include "americas/src/sub_story/game/camera/camera_14362f9b0.h"
#include "americas/src/sub_story/game/camera/camera_14362f9d0.h"
#include "americas/src/sub_story/game/camera/camera_1436b6ca0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/camera/camera_1438cf630.h"
#include "americas/src/sub_story/game/camera/camera_143ddc1d0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7960.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/camera/camera_144d966a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_145b600e0.h"

int32_t class_1466cc0d0::vf21()
{
    uint64_t rbx;
    uint64_t v1, v7, v8, v9;
    uint8_t v2, v4, v12;
    struct s_144a54e90_34 *v3, *v13;
    uint32_t v5, v10, v11, v16;
    struct s_14362e1c0_1 *v6;
    struct s_1403854c0_0 *v14;
    struct s_144a54e90_35 *v15;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_144a59660(this);
    v1 = this->f0x10_64 + 156;
    v2 = *(uint8_t *)(sub_144e59150(*(uint32_u *)v1) + 43);
    v3 = (struct s_144a54e90_34 *)this->f0x2c0_64;
    v4 = ((v2 & 2) == 0) | v2;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        this->f0x31f_8 = 0;
        v5 = this->f0x308_32;
        v6 = (struct s_14362e1c0_1 *)sub_1402019d0(((struct class_14633aab0 *)(v3)), 0x5d688e8);
        v7 = sub_1400be6b0(((struct class_14633aab0 *)(v3)), 0xa25e631f);
        v8 = (uint32_t)v7;
        if ((uint8_t)v7 != 0) {
            this->f0x308_32 = 1;
            sub_144a597d0(this, 1);
            sub_144a59810(this, v6);
            v3 = (struct s_144a54e90_34 *)this->f0x2c0_64;
        }
        if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(v3)), 0xddb0c6f3) != 0) {
            this->f0x308_32 = 2;
            v8 = (v8 & 0xffffffffffffff00) | 1;
            sub_144a597d0(this, 1);
            sub_144a59850(this);
            sub_144a59810(this, v6);
            v3 = (struct s_144a54e90_34 *)this->f0x2c0_64;
        }
        if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(v3)), 0x9824e712) != 0) {
            this->f0x308_32 = 3;
            sub_144a597d0(this, 0);
            sub_144a59810(this, v6);
            this->f0x35c_32 = this->f0x360_32;
            v3 = (struct s_144a54e90_34 *)this->f0x2c0_64;
            v8 = (v8 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(v3)), 0xf46ec73a) == 0) {
            if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(v3)), 0x64598a80) == 0) {
                if ((uint8_t)v8 != 0) {
                    this->f0x365_8 = 0;
                    v9 = (v8 & 0xffffffffffffff00) | 1;
                    goto L_b13;
                }
                v9 = 0;
                goto L_b13;
            }
        } else {
            this->f0x308_32 = 4;
            sub_144a597d0(this, 1);
            sub_144a59810(this, v6);
            sub_144a59ae0(this);
            if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(this->f0x2c0_64)), 0x64598a80) == 0) {
                this->f0x365_8 = 0;
                v9 = (v8 & 0xffffffffffffff00) | 1;
                goto L_b13;
            }
        }
        this->f0x308_32 = 0;
        sub_144a597d0(this, 1);
        sub_144a59810(this, v6);
        sub_144a59ae0(this);
        this->f0x365_8 = 0;
        v9 = (v8 & 0xffffffffffffff00) | 1;
    L_b13:
        sub_144a58db0(this);
        v10 = this->f0x308_32;
        this->f0x364_8 = 1;
        if (v6 == NULL) {
            v11 = v10;
        } else {
            if ((((v5 == v10) | v4) & 1) == 0 && this->f0x530_32 != 2) {
                sub_144a59e10(this, v6);
            }
            sub_144a59ea0(this, v6);
            v11 = this->f0x308_32;
        }
        v12 = (uint8_t)v9 & (uint8_t)sub_141b6f430(this->f0x548_32) & (v11 == 3);
        rbx = (v9 & 0xffffffffffffff00) | v12;
        if (v12 == 1) {
            v13 = (struct s_144a54e90_34 *)this->f0x2c0_64;
            v14 = (struct s_1403854c0_0 *)sub_142bcbc90(((void *)(v13->f0x188_64)), v13->f0x190_32);
            if (v14 != NULL) {
                sub_144a59450(this);
                sub_144a59030(this, v14);
            }
        }
    }
    sub_144a59f50(this);
    if (__builtin_expect(!!((v4 & 1) == 0), 0)) {
        sub_143ddc1d0();
    }
    if ((uint8_t)sub_141b6f430(this->f0x548_32) != 0) {
        v15 = (struct s_144a54e90_35 *)sub_1451cada0(*(uint32_u *)v1);
        if (v15 != NULL) {
            v15->f0x48_8 = v15->f0x48_8 | 0x10;
        }
    }
    v16 = (rbx & 0xffffffffffffff00) | (uint8_t)((this->f0xd0_32 & 0x1f80000) == 0x80000);
    sub_144ecf9b0();
    return v16;
}

int32_t class_1466cc0d0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 4), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                return sub_144a57380(this);
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a577a0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a57730(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a57c10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a57990(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a57d70(this->f0x10_64);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144a57c60(this);
            return 0;
        case 4:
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

int32_t class_1466cc0d0::vf28(uint32_t a2)
{
    struct s_144a55220_32 *v1;
    uint128_t v2;
    float v3, v4;
    struct s_144a55220_33 *v5;
    uint16_t v6;
    struct s_14385f670_1 *v7;
    struct s_144a55220_34 *v8;
    uint64_t v9, v14;
    uint32_t v10, v13;
    struct s_144a55220_35 *v11;
    struct s_14093d2e0_0 *v12;
    uint8_t local_24[4];

    if (this->f0x548_32 == -1) {
        return 1;
    }
    if (this->f0x318_8 != 0) {
        return 1;
    }
    v1 = (struct s_144a55220_32 *)this->f0x10_64;
    if (this->f0x365_8 == 1 && this->f0x308_32 == 4 && this->f0x366_8 != 1) {
        return 1;
    }
    if ((uint8_t)sub_144a56630(this, a2) == 0) {
        this->f0x317_8 = 0;
        sub_144a56a70(this);
        v2 = sub_1401880c0(((struct class_14633aab0 *)(this->f0x2c0_64)), 0x3b06df8c, 0);
        this->f0x31b_8 = 0;
        if (this->f0x308_32 == 3 || this->f0x30c_32 == 3) {
            v3 = this->f0x324_f32;
            if (v3 > -1.0f) {
                v4 = this->f0x328_f32;
                if (v4 >= as_f32((uint32_t)v2) && as_f32((uint32_t)v2) >= v3 && v4 > -1.0f) {
                    this->f0x31b_8 = 1;
                }
            }
        }
        if ((uint32_t)sub_144a56b60(this) != -1) {
            v5 = (struct s_144a55220_33 *)sub_144dd7540(v1->f0x9c_32);
            if (v5 != NULL) {
                v6 = v5->f0x10_32;
                v7 = (struct s_14385f670_1 *)v5->f0x8e8_64;
                if (((v7 == NULL) | !((v6 >> 11) & 1)) == 0) {
                    sub_14385f670(v1, v7, this->f0x338_32);
                } else {
                    v8 = (struct s_144a55220_34 *)v5->f0x898_64;
                    if (((v8 == NULL) | (((uint8_t)v6 & 0x20) == 0)) == 0) {
                        v9 = sub_144eb3780(v8->f0x9c_32);
                        if (v9 != 0) {
                            if (((uint64_t)(sub_144eb37f0(((void *)(v9 + 64))))) == (uint64_t)v1) {
                                sub_14385fad0(v1);
                            }
                        }
                    }
                }
            }
        }
        v10 = v1->f0x9c_32;
        v11 = (struct s_144a55220_35 *)sub_144fa1860(v10);
        if ((uint8_t)sub_144da28f0(v10) != 0) {
            if ((uint8_t)sub_140b956e0(this->f0x128_64, this->f0x130_64) == 0) {
                if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) goto L_b28;
            }
            sub_14020cc30(((void *)(sub_144da10f0(v10))), 2);
        }
    L_b28:
        v11->f0xe63_8 = v11->f0xe63_8 | 0x40;
        v12 = (struct s_14093d2e0_0 *)this->f0x398_64;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            sub_14093d2e0(v12);
            v13 = 0;
        }
    } else {
        v14 = sub_1450718b0(v1, 1);
        if (v14 != 0) {
            sub_1441cb830(((struct class_1465b4a10 *)(v14 + 704)), local_24, 9);
        }
        v13 = 1;
    }
    return v13;
}

int32_t class_1466cc0d0::vf29()
{
    sub_144a55980(this);
    this->f0x30c_32 = this->f0x308_32;
    this->f0x319_8 = 0;
    this->f0x321_8 = 0;
    return 0;
}

uint64_t class_1466cc0d0::vf31()
{
    struct s_144a55460_32 *v1;
    uint64_t v2, v5, v7, v8;
    void *v3, *v4;
    struct s_140264ac0_0 *v6;
    uint128_t v9;
    struct s_140f60c90_0 *v10;
    uint8_t v11;
    struct s_144a55460_36 *v12;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = (struct s_144a55460_32 *)this->f0x10_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    v3 = (void *)(v2 + 57);
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0x3f;
    v4 = (void *)(v2 + 74);
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfb;
    v5 = sub_144e6ea40(v1->f0x9c_32);
    if (v5 != 0) {
        v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v5)));
        *(uint8_t *)local_48 = 0;
        sub_140264ac0(v6, 0x53d5fd1f, local_48, 0x8000);
    }
    if (this->f0x31a_8 == 1) {
        v7 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
        if (v7 != 0) {
            this->f0x31a_8 = 0;
            *(ptr_u *)local_48 = &local_50;
            *(ptr_u *)&local_48[8] = (void *)sub_144a55870;
            local_50 = v7;
            *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        }
    }
    v8 = this->f0x2c0_64;
    if (v8 != 0) {
        v9 = sub_144a558b0(this);
        if (this->f0x530_32 != 2) {
            if (this->f0x320_8 == 0) {
                if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
                    v9 = *(uint32_u *)&g_14a02dec4;
                }
            }
        }
        if (this->f0x3f8_8 != 1) {
            sub_140b9dd00(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0))), ((void *)(v8)), v9);
        } else {
            if ((uint8_t)sub_141b6f430(this->f0x548_32) != 0) {
                if ((uint8_t)sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
                    v9 = *(uint32_u *)&g_14a02dec8;
                }
                v8 = this->f0x2c0_64;
            }
            sub_1431b0830(((struct s_140b9dd00_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0))), ((void *)(v8)), v9);
        }
    }
    sub_1407481a0(((struct s_140747fe0_0 *)(((char *)((void *)this)) + 440)));
    sub_1407481a0(((struct s_140747fe0_0 *)(((char *)((void *)this)) + 480)));
    sub_1407481a0(((struct s_140747fe0_0 *)(((char *)((void *)this)) + 520)));
    sub_1407481a0(((struct s_140747fe0_0 *)(((char *)((void *)this)) + 560)));
    v10 = (struct s_140f60c90_0 *)this->f0x398_64;
    if (v10 != NULL) {
        sub_140f60c90(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 168);
        this->f0x398_64 = 0;
    }
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 720)));
    v11 = *(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 43);
    if (((((v11 & 2) == 0) | v11) & 1) == 0) {
        *(ptr_u *)local_48 = &local_50;
        local_50 = (uint64_t)this;
        *(ptr_u *)&local_48[8] = (void *)sub_144a55910;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    v12 = (struct s_144a55460_36 *)this->f0x300_64;
    if (v12 != NULL && (v12->f0x9_8 & 0x10) != 0) {
        v12 = (struct s_144a55460_36 *)sub_1452cd690(v1, 0, 0xffffffff, -1.0f);
    }
    return (uint64_t)v12;
}

void class_1466cc0d0::vf33()
{
    struct s_144a556e0_32 *v1;
    struct s_140315fb0_0 *v2;
    uint8_t local_2c[8];

    if (this->f0x31f_8 != 1) {
        return;
    }
    v1 = (struct s_144a556e0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_140315fb0_0 *)sub_14531ddb0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_143401d90(((struct s_143401d90_0 *)(local_2c)), (uint32_t)this->f0x3f8_8 ^ 3);
            sub_1451d3090(v2, ((struct s_140315ed0_1 *)(local_2c)));
            *(uint32_u *)&local_2c[4] = 1;
            sub_1451d3090(v2, ((struct s_140315ed0_1 *)(local_2c)));
        }
    }
    this->f0x31f_8 = 0;
    return;
}

struct s_1401f7500_175 *class_1466cc0d0::vf94()
{
    uint8_t v1;
    uint32_t v2;
    struct s_144a55760_16 *v3;

    v1 = this->f0x358_8;
    if (this->f0x578_8 != v1) {
        this->f0x578_8 = v1;
    }
    v2 = this->f0x360_32;
    if (this->f0x560_32 != v2) {
        this->f0x560_32 = v2;
    }
    v3 = (struct s_144a55760_16 *)sub_144eda820(*(uint32_u *)(this->f0x10_64 + 156));
    this->f0x594_32 = v3->f0x3b8_32;
    return v3;
}

int32_t class_1466cc0d0::vf95()
{
    uint8_t v1;
    uint32_t v2;

    v1 = this->f0x428_8;
    this->f0x314_8 = this->f0x410_8;
    this->f0x315_8 = v1;
    this->f0x316_8 = this->f0x440_8;
    this->f0x358_8 = this->f0x578_8;
    v2 = this->f0x560_32;
    this->f0x360_32 = v2;
    return v2;
}

int32_t class_1466cc0d0::vf118(uint32_t a2, uint32_t a3)
{
    if (this->f0x110_8 != 4) {
        return this->vf27(a2, a3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
        sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
        sub_144ecf9b0();
    }
    return 1;
}

int32_t sub_144a55870(void *a1)
{
    return sub_142562fe0(((struct s_140407090_0 *)(*(uint64_u *)a1 + 5136)), 0, 0xffffffff, 0, 0, 0);
}

float sub_144a558b0(struct class_1466cc0d0 *a1)
{
    struct s_144a558b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144a558b0_32 *)a1->f0x300_64;
    if (v1 == NULL) {
        return *(float_u *)&g_14a02dec0;
    }
    if (a1->f0x530_32 != 2) {
        v2 = *(uint32_u *)(((char *)(sub_144a55930(*(uint32_u *)(a1->f0x10_64 + 156), a1->f0x320_8, v1))) + 16);
    } else {
        v2 = v1->f0x18_32;
    }
    if (as_f32(v2) > 0.0f) {
        return as_f32(v2);
    }
    return *(float_u *)&g_14a02dec0;
}

void sub_144a55910(void *a1)
{
    struct s_1414eb7c0_0 *v1;

    v1 = ((struct s_1414eb7c0_0 *)(*(ptr_u *)(*(uint64_u *)a1 + 752)));
    if (v1 != NULL) {
        sub_1414eb7c0(v1); return;
    }
    return;
}

void *sub_144a55930(uint32_t a1, uint8_t a2, struct s_144a55930_2 *a3)
{
    struct s_144a55930_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_144a55930_32 *)sub_144fa1860(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0xe6d_8 & 0x10) >> 4;
    }
    v3 = (uint64_t)a3 + 64;
    if ((a2 & 1) == 0) {
        v4 = v3;
    } else {
        v4 = a3->f0x38_64;
    }
    return (void *)(v2 != 0 ? v3 : v4);
}

void sub_144a55980(struct class_1466cc0d0 *a1)
{
    struct s_144a55980_33 *v1;
    uint32_t v2;
    struct class_14633aab0 *v3, *v6, *v9;
    struct s_1403854c0_0 *v4;
    struct s_140747fe0_1 *v5;
    float v7, v10, v11;
    uint8_t v8, v12;
    struct s_144a55980_32 *v13;
    uint32_t local_24;

    if (a1->f0x2c0_64 != 0) {
        v1 = (struct s_144a55980_33 *)a1->f0x10_64;
        if (a1->f0x314_8 != 0 || a1->f0x315_8 == 1) {
            if ((uint8_t)sub_141b6f430(a1->f0x548_32) == 0) {
                if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                    sub_144a55cb0(a1);
                }
            } else {
                sub_144a55c30(a1);
            }
            v2 = a1->f0x4d0_32;
            v3 = (struct class_14633aab0 *)a1->f0x2c0_64;
            if (__builtin_expect(!!(((v3 != NULL) & (v2 != 0)) == 1), 1)) {
                if (a1->f0x320_8 == 1 && *(int32_u *)(*(uint64_u *)(a1->f0x300_64 + 56) + 168) >= 1 && a1->f0x264_32 != 0 && a1->f0x308_32 == 2) {
                    a1->f0x34c_32 = (uint32_t)sub_1401880c0(v3, 0x3b06df8c, 0);
                }
                v4 = (struct s_1403854c0_0 *)sub_142bcbc90(((void *)(v3->f0x188_64)), v3->f0x190_32);
                if (v4 != NULL) {
                    local_24 = v2;
                    v5 = (struct s_140747fe0_1 *)sub_1403854c0(v4, &local_24);
                    if (v5 != NULL) {
                        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0xfdb670c, v5);
                        sub_140747fe0(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 520)), v5);
                    }
                }
                v6 = (struct class_14633aab0 *)a1->f0x2c0_64;
                if (a1->f0x315_8 != 1) {
                    sub_1402f0750(v6, 0xc7bc16e6);
                    v7 = a1->f0x350_f32;
                    if (v7 > -1.0f) {
                        sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0xf0d6efcf, v7);
                        a1->f0x350_32 = 0xbf800000;
                    }
                } else {
                    sub_1402f0750(v6, 0xb71c15d7);
                }
                v8 = a1->f0x3b0_8;
                if ((v8 & 4) != 0) {
                    a1->f0x3b0_8 = v8 & 0xfb;
                }
            }
        }
        v9 = (struct class_14633aab0 *)a1->f0x2c0_64;
        if ((uint8_t)sub_1400be6b0(v9, 0xc09e9be3) != 0 || a1->f0x368_8 != 0) {
            sub_1402f0750(v9, 0x473bb442);
            v10 = a1->f0x354_f32;
            if (v10 > -1.0f) {
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0xd8ede119, v10);
                a1->f0x354_32 = 0xbf800000;
            }
            v11 = a1->f0x34c_f32;
            if (v11 >= 0.0f) {
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0x94e91f98, v11);
                a1->f0x34c_32 = 0xbf800000;
            }
        }
        if (a1->f0x369_8 == 1) {
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0x25fb656c);
        }
        if (a1->f0x316_8 == 1) {
            sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0xb4c67fac);
            v12 = a1->f0x3b0_8;
            if ((v12 & 8) != 0) {
                a1->f0x3b0_8 = v12 & 0xf7;
            }
            a1->f0x317_8 = 1;
        }
        v13 = (struct s_144a55980_32 *)a1->f0x300_64;
        if (__builtin_expect(!!(v13 != NULL && (v13->f0x8_32 & 0x104) == 4), 0)) {
            sub_145b600e0(v1, ((struct s_1402018a0_1 *)(((char *)((void *)a1)) + 624)));
        }
    }
    a1->f0x314_8 = a1->f0x458_8;
    a1->f0x315_16 = 0;
    a1->f0x368_8 = 0;
    return;
}

void sub_144a55c30(struct class_1466cc0d0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4, *v6;

    v1 = a1->f0x360_32;
    if (v1 == -1) {
        v2 = sub_14362f550(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14362df20_1 *)(a1->f0x300_64)), a1->f0x35c_32);
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)(v2 + 16);
            v3 = *(uint32_u *)v4;
        }
    } else {
        v5 = sub_14362f550(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_14362df20_1 *)(a1->f0x300_64)), v1);
        if (v5 == 0) {
            v3 = 0;
        } else {
            v6 = (void *)(v5 + 12);
            v3 = *(uint32_u *)v6;
        }
    }
    if (a1->f0x4d0_32 != v3) {
        a1->f0x4d0_32 = v3;
    }
    sub_144a56200(a1); return;
}

int8_t sub_144a55cb0(struct class_1466cc0d0 *a1)
{
    uint128_t v1, v16;
    uint8_t v2;
    struct s_144a55cb0_32 *v3;
    struct s_144a55cb0_33 *v4;
    uint32_t v5, v8, v9, v14, v15, v18;
    void *v6;
    uint64_t v7, v13;
    struct s_144a55cb0_38 *v10;
    struct s_144a55cb0_39 *v11;
    uint16_t v12;
    struct s_144a55cb0_37 *v17;
    uint32_t local_3c;

    local_3c = 0;
    if (a1->f0x4d0_32 != 0) {
        a1->f0x4d0_32 = 0;
    }
    v1 = sub_1401880c0(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0x3b06df8c, 0);
    if (a1->f0x458_8 != 0) {
        a1->f0x458_8 = 0;
    }
    v2 = a1->f0x320_8;
    v3 = (struct s_144a55cb0_32 *)a1->f0x300_64;
    if (v2 == 1) {
        v4 = (struct s_144a55cb0_33 *)v3->f0x38_64;
        if ((int32_t)v4->f0xa8_32 >= 1) {
            v5 = a1->f0x264_32;
            if (v5 != 0) {
                v6 = (void *)a1->f0x268_64;
                v7 = v5;
                do {
                    if (!(as_f32((uint32_t)v1) >= *(float_u *)(((char *)(v6)) + 4))) goto continue_144a55d49;
                    if (!(*(float_u *)(((char *)(v6)) + 8) >= as_f32((uint32_t)v1))) goto continue_144a55d49;
                    v8 = v4->f0xa0_32;
                    if (v8 == 0) goto L_b13;
                    v9 = *(uint32_u *)v6;
                    v10 = ((struct s_144a55cb0_38 *)(*(ptr_u *)(v4->f0x98_64 + ((uint64_t)(v9 % v8) << 3))));
                    for (;;) {
                        if (v10 == NULL) goto L_b13;
                        if (v9 != v10->f0x0_32) goto continue_144a55e07;
                        v11 = (struct s_144a55cb0_39 *)v10->f0x8_64;
                        v12 = v11->f0x8_16;
                        if (v12 == 0) {
                            a1->f0x458_8 = 1;
                            return 0;
                        }
                        v13 = sub_144a55e50(a1->f0x518_32, ((void *)(v11->f0x0_64)), v12, &local_3c);
                        goto L_b12;
                    continue_144a55e07:
                        v10 = (struct s_144a55cb0_38 *)v10->f0x10_64;
                    }
                continue_144a55d49:
                    v6 = ((char *)(v6)) + 12;
                    v7 = v7 - 1;
                } while (v7 != 0);
            }
        }
    }
    v14 = *(uint32_u *)(a1->f0x10_64 + 156);
    v15 = *(uint32_u *)(((char *)(sub_144a55930(v14, v2, v3))) + 96);
    v16 = *(uint32_u *)(((char *)(sub_144a55930(v14, v2, v3))) + 108);
    v17 = (struct s_144a55cb0_37 *)sub_144a55930(v14, v2, v3);
    v13 = sub_144a55f40(a1->f0x518_32, ((void *)(v17->f0x70_64)), v17->f0x78_16, v16, v15, ((uint64_t)(&local_3c)));
L_b12:
    if ((uint8_t)v13 == 0) {
        return 0;
    }
L_b13:
    v18 = local_3c;
    if (a1->f0x4d0_32 != v18) {
        a1->f0x4d0_32 = v18;
    }
    sub_144a56030(a1);
    sub_144a56200(a1);
    return 1;
}

int8_t sub_144a55e50(uint32_t a1, void *a2, uint16_t a3, void *a4)
{
    struct s_144a55e50_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v15, v16, v17;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    struct s_144a55e50_33 *v14;
    uint32_t local_24;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_144a55ec7;
                if ((v13 | (v7 << 4)) == -1) {
                    return 0;
                }
                v14 = ((struct s_140b21a10_0 *)(*(ptr_u *)a2));
                v15 = v14->f0x8_32;
                if (a3 >= 2) {
                    sub_144a56570(&local_24, a2, a3, v14->f0x1c_32, v15);
                    v16 = local_24;
                    *(uint32_u *)a4 = v16;
                    return v16 != 0;
                }
                if (v15 == 0) {
                    return 0;
                }
                *(uint32_u *)a4 = v15;
                return 1;
            continue_144a55ec7:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

int8_t sub_144a55f40(uint32_t a1, void *a2, uint16_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_144a55f40_32 *v1;
    uint32_t v2, v4, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v3, *v5, *v10, *v13;
    uint128_t v7, v11;
    uint32_t local_2c;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a6;
    v4 = a5;
    v5 = (void *)v1->f0x28_64;
    v6 = v2 - 1;
    v7 = (uint8_t)a1 & 0x7f;
    v8 = a1 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != a1) goto continue_144a55fc9;
                if ((v15 | (v9 << 4)) == -1) {
                    return 0;
                }
                if (a3 != 0) {
                    sub_144a56570(&local_2c, a2, a3, a4, v4);
                    v16 = local_2c;
                    *(uint32_u *)v3 = v16;
                    return v16 != 0;
                }
                if (v4 == 0) {
                    return 0;
                }
                *(uint32_u *)v3 = v4;
                return 1;
            continue_144a55fc9:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void sub_144a56030(struct class_1466cc0d0 *a1)
{
    uint32_t v1;
    struct s_144a56030_32 *v2;
    struct s_144a56030_33 *v3;
    uint16_t v4, v15, v22;
    void *v5, *v11, *v16, *v23;
    uint64_t v6, v12, v17, v24;
    struct s_144a56030_34 *v7;
    float v8, v9, v19, v26, v27;
    int32_t v10, v20;
    struct s_144a56030_35 *v13;
    struct s_144a56030_37 *v14;
    struct s_144a56030_38 *v18;
    int64_t v21;
    struct s_144a56030_36 *v25;

    v1 = a1->f0x4d0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144a56030_32 *)a1->f0x300_64;
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x320_8 == 1) {
        v3 = (struct s_144a56030_33 *)v2->f0x38_64;
        if ((int32_t)v3->f0xa8_32 >= 1 && a1->f0x264_32 != 0) {
            v4 = v3->f0x78_16;
            if (v4 != 0) {
                v5 = (void *)v3->f0x70_64;
                v6 = 0;
                do {
                    v7 = ((struct s_144a56030_34 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
                    if (v7->f0x8_32 != v1) goto continue_144a56090;
                    v8 = v7->f0x14_f32;
                    if (v8 > -1.0f) {
                        a1->f0x350_f32 = v8;
                    }
                    v9 = as_f32(v7->f0x18_32);
                    goto L_b44;
                continue_144a56090:
                    v6 = v6 + 1;
                } while (v4 != v6);
            }
            v10 = v3->f0xa0_32;
            if (v10 < 1) {
                return;
            }
            v11 = (void *)v3->f0x98_64;
            v12 = 0;
            for (;;) {
                v13 = ((struct s_144a56030_35 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
                if (v13 != NULL) break;
                v12 = v12 + 1;
                if ((uint64_t)v10 == v12) {
                    return;
                }
            }
            do {
                v14 = (struct s_144a56030_37 *)v13->f0x8_64;
                v15 = v14->f0x8_16;
                if (v15 != 0) {
                    v16 = (void *)v14->f0x0_64;
                    v17 = 0;
                    do {
                        v18 = ((struct s_144a56030_34 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3))));
                        if (v18->f0x8_32 != v1) goto continue_144a56149;
                        v19 = v18->f0x14_f32;
                        if (v19 > -1.0f) {
                            a1->f0x350_f32 = v19;
                        }
                        v9 = as_f32(v18->f0x18_32);
                        goto L_b44;
                    continue_144a56149:
                        v17 = v17 + 1;
                    } while (v15 != v17);
                }
                v13 = (struct s_144a56030_35 *)v13->f0x10_64;
                if (v13 != NULL) continue;
                v20 = v12 + 1;
                if (v20 >= v10) continue;
                v21 = (int64_t)v20 + 1;
                for (;;) {
                    v13 = ((struct s_144a56030_35 *)(*(ptr_u *)(((char *)(v11)) + (v21 << 3) - 8)));
                    if (v13 != NULL) break;
                    if (v21 < v10) {
                        v21 = v21 + 1;
                    } else {
                        break;
                    }
                }
                v12 = v21 - 1;
            } while (v13 != NULL);
            return;
        }
    }
    if (v2->f0xa0_32 != v1) {
        v22 = v2->f0xb8_16;
        if (v22 == 0) {
            return;
        }
        v23 = (void *)v2->f0xb0_64;
        v24 = 0;
        for (;;) {
            v25 = ((struct s_144a56030_34 *)(*(ptr_u *)(((char *)(v23)) + (v24 << 3))));
            if (v25->f0x8_32 == v1) break;
            v24 = v24 + 1;
            if (v22 == v24) {
                return;
            }
        }
        v26 = v25->f0x14_f32;
        if (v26 > -1.0f) {
            a1->f0x350_f32 = v26;
        }
        v9 = as_f32(v25->f0x18_32);
    } else {
        v27 = v2->f0xa4_f32;
        if (v27 > -1.0f) {
            a1->f0x350_f32 = v27;
        }
        v9 = as_f32(v2->f0xa8_32);
    }
L_b44:
    if (v9 > -1.0f) {
        a1->f0x354_f32 = v9;
    }
    return;
}

void sub_144a56200(struct s_144a56200_0 *a1)
{
    uint32_t v1, v6, v7, v10, v11, v13, v17, v20, v21, v26, v27, v28, v32, v33, v35;
    struct s_144a56200_32 *v2;
    struct s_1403854c0_0 *v3;
    struct s_144a56200_33 *v4;
    struct s_144a56200_34 *v5;
    uint64_t v8, v9, v12, v15, v22, v23, v25, v30, v38, v39, v40, v46;
    struct s_144a56200_35 *v14;
    bool v16, v31;
    struct s_144a56200_36 *v18;
    float v19;
    void *v24;
    struct s_144a56200_37 *v29;
    struct s_144a56200_38 *v34;
    int64_t v36, v37, v44, v45;
    struct s_144a56200_39 *v41;
    int32_t v42, v43;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[64];

    v1 = a1->f0x4d0_32;
    v2 = (struct s_144a56200_32 *)a1->f0x2c0_64;
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == 0)) != 0), 0)) {
        return;
    }
    v3 = (struct s_1403854c0_0 *)sub_142bcbc90(((void *)(v2->f0x188_64)), v2->f0x190_32);
    if (v3 == NULL) {
        return;
    }
    *(uint32_u *)local_a8 = v1;
    v4 = (struct s_144a56200_33 *)sub_1403854c0(v3, local_a8);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    v5 = (struct s_144a56200_34 *)v4->f0x40_64;
    *(uint64_u *)&local_a8[32] = 0x3f80000000000000;
    *(ptr_u *)local_a8 = v5;
    *(uint64_u *)&local_a8[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_a8[48] = 0xf26373cd;
    v6 = v5->f0x1c_32;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    v7 = v6 & 0x7fffffff;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        *(uint64_u *)&local_a8[56] = v7;
        local_b0 = (uint64_t)a1;
        local_b8 = (uint64_t)v4;
        v8 = ((uint64_t)v7 << 4) + ((uint64_t)v7 << 6);
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        for (;;) {
            v13 = (int32_t)(v9 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v9 & 0x1f);
            if ((v13 & v10) == 0) {
                v14 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a8));
                v15 = v14->f0x20_64;
                v16 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a8)), ((struct s_1400525e0_35 *)((v15 != 1 ? v15 + (uint64_t)v14 + 32 : 0) + v12))) != 0;
                if (v16) {
                    v17 = v13;
                } else {
                    v17 = 0;
                }
                if (v16) break;
                v10 = v10 | v13;
                v11 = v11 | v17;
            } else if ((v13 & v11) != 0) break;
            v12 = v12 + 80;
            if (v8 == v12) {
                v9 = *(uint64_u *)&local_a8[56];
                break;
            }
            v9 = v9 + 1;
        }
        v18 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
        v19 = *(float_u *)&local_a8[32];
        v20 = v18->f0x1c_32;
        *(uint32_u *)&local_a8[16] = v9;
        v21 = v20 & 0x7fffffff;
        if (!(v19 > 0.0f)) {
            a1 = (struct s_144a56200_0 *)local_b0;
            v4 = (struct s_144a56200_33 *)local_b8;
            v22 = 0;
        } else {
            a1 = (struct s_144a56200_0 *)local_b0;
            v4 = (struct s_144a56200_33 *)local_b8;
            if (v21 == 0) goto L_b33;
            v23 = v18->f0x20_64;
            v24 = (void *)((v23 == 1 ? 0 : v23 + (uint64_t)v18 + 32) + 72);
            v22 = 0;
            while (!(*(float_u *)v24 >= v19)) {
                v22 = v22 + 1;
                if (v21 == v22) {
                    v22 = 0;
                    break;
                }
                v24 = ((char *)(v24)) + 80;
            }
        }
        *(uint32_u *)&local_a8[12] = v22;
        *(uint32_u *)&local_a8[8] = 0xffffffff;
        *(uint32_u *)&local_a8[28] = 0;
        *(uint64_u *)&local_a8[20] = 0xffffffff;
        if (v21 != 0) {
            v25 = 0;
            v26 = 0;
            v27 = 0;
            for (;;) {
                v28 = (int32_t)(v25 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v25 & 0x1f);
                if ((v28 & v26) == 0) {
                    v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a8));
                    v30 = v29->f0x20_64;
                    v31 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v22 + v25) % v21) * 80 + (v30 != 1 ? v30 + (uint64_t)v29 + 32 : 0)))) != 0;
                    v32 = v31 ? v28 : 0;
                    if (v31) break;
                    v26 = v26 | v28;
                    v27 = v27 | v32;
                } else if ((v28 & v27) != 0) break;
                v33 = (uint32_t)v25 + 1;
                if (__builtin_expect(!!(v21 == v33), 1)) {
                    v25 = v21;
                    break;
                }
                v25 = v33;
            }
            v34 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
            a1 = (struct s_144a56200_0 *)local_b0;
            v4 = (struct s_144a56200_33 *)local_b8;
            v35 = v34->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v25 < v35) {
                v36 = (int32_t)((uint32_t)v25 + *(uint32_u *)&local_a8[12]);
                v37 = v36 / v35;
                if ((int32_t)v37 != v37) __trap("de");
                v38 = (uint32_t)(v36 % v35);
                v39 = v34->f0x20_64;
                v40 = v39 != 1 ? v39 + (uint64_t)v34 + 32 : 0;
                if (v40 != 0) {
                    a1->f0x324_64 = *(uint64_u *)(v40 + v38 * 80 + 72);
                    return;
                }
            }
        }
    }
L_b33:
    *(uint64_u *)local_a8 = v4->f0x40_64;
    *(uint64_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_a8[40] = 0xf26373cd;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a8)));
    v41 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
    v42 = *(uint32_u *)&local_a8[8];
    v43 = v41->f0x1c_32 & 0x7fffffff;
    if (((v42 >= *(int32_u *)&local_a8[16]) & (v42 < v43)) != 0) {
        v44 = (int32_t)(v42 + *(uint32_u *)&local_a8[12]);
        v45 = v44 / (uint32_t)v43;
        if ((int32_t)v45 != v45) __trap("de");
        v38 = (uint32_t)(v44 % (uint32_t)v43);
        v46 = v41->f0x20_64;
        v40 = v46 != 1 ? v46 + (uint64_t)v41 + 32 : 0;
        if (v40 != 0) {
            a1->f0x324_64 = *(uint64_u *)(v40 + v38 * 80 + 72);
        }
    }
    return;
}

void sub_144a56570(void *a1, void *a2, uint16_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v13;
    uint64_t v2, v5, v6, v7, v10, v15;
    bool v3, v12;
    float v4, v8, v9, v11, v14, v17;
    struct s_144a56570_33 *v16;

    v1 = a5;
    v3 = a3 == 0;
    v2 = a3;
    if (v3) {
        v4 = as_f32((uint32_t)a4);
    } else {
        v5 = 0;
        v4 = as_f32((uint32_t)a4);
        do {
            v6 = v5 + 1;
            v4 = v4 + *(float_u *)(*(uint64_u *)(((char *)(a2)) + (v5 << 3)) + 28);
            v5 = v6;
        } while (v2 != v5);
    }
    v7 = *(uint64_u *)&g_146df5b88;
    v8 = as_f32((uint32_t)a4) / v4;
    v9 = v8;
    v10 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    *(uint64_u *)&g_146df5b88 = v10;
    v11 = (float)(int32_t)((uint32_t)v10 & 0x7fff) * 3.051851e-5f;
    v12 = v8 > v11;
    if (__builtin_expect(!!((v12 | v3) != 0), 0)) {
        v13 = v12 ? v1 : 0;
        *(uint32_u *)a1 = v13;
        return;
    }
    v14 = 1.0f / v4;
    v15 = 0;
    for (;;) {
        v16 = ((struct s_144a56570_33 *)(*(ptr_u *)(((char *)(a2)) + (v15 << 3))));
        v17 = f32_fma(v14, v16->f0x1c_f32, v9);
        v9 = v17;
        if (v17 >= v11) break;
        v15 = v15 + 1;
        if (v2 == v15) {
            v13 = 0;
            *(uint32_u *)a1 = v13;
            return;
        }
    }
    v13 = v16->f0x8_32;
    *(uint32_u *)a1 = v13;
    return;
}

uint64_t sub_144a56630(struct class_1466cc0d0 *a1, uint64_t a2)
{
    struct s_144a56630_32 *v1;
    uint32_t v2, v9, v11, v12;
    uint64_t v3, v13, v17, v19, v20, v22, v23, v25, v26;
    struct s_144a56630_33 *v4;
    struct s_1440f7b60_0 *v5;
    struct s_144a56630_34 *v6;
    uint128_t v7, v8, v29, v30;
    uint8_t v10, v27;
    struct s_144a56630_35 *v14;
    struct s_140b8eed0_0 *v15;
    struct s_144a56630_36 *v16;
    void *v18;
    struct s_144a56630_37 *v21;
    struct s_144a56630_38 *v24;
    struct class_14633aab0 *v28;
    uint8_t local_60[8];
    uint32_t local_54;
    uint64_t local_50;

    v1 = (struct s_144a56630_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144da28f0(v2);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 1)) {
        if (a1->f0x3e0_8 == 1) {
            v4 = (struct s_144a56630_33 *)sub_144da6540(v2);
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct s_1440f7b60_0 *)v4->f0x10b8_64;
            }
            v6 = (struct s_144a56630_34 *)sub_1450718b0(v1, 1);
            if (__builtin_expect(!!((a1->f0x3f8_8 != 1 || a1->f0x320_8 == 1) && a1->f0x319_8 == 0), 1)) {
                if (v6 == NULL) {
                    v7 = 0;
                    v8 = 0;
                } else {
                    sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, local_60, v6->f0x2b58_16, v6->f0x2b5a_8);
                    v9 = *(uint32_u *)&g_14a9b3f50;
                    v7 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_60))))), v9);
                    sub_14501bda0(v6->f0x308_64, v6->f0x2a45_8, &local_50, v6->f0x2b54_16, v6->f0x2b56_8);
                    v8 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v9);
                }
                v10 = v_fcmp_une32x4(v8, 0) | v_fcmp_une32x4(v7, 0);
                if ((v10 & 1) == 0) {
                    a1->f0x36a_8 = 0;
                    v11 = 0;
                } else if (a1->f0x36a_8 != 0) {
                    v11 = 0;
                } else {
                    v11 = *(uint32_u *)&g_14abbef50 + a1->f0x310_32;
                }
                a1->f0x310_32 = v11;
                v3 = sub_1404d85c0(v1);
                if (v5 != NULL) {
                    v12 = (uint32_t)(uint16_t)v3 & 2;
                    if (v12 == 0) {
                        v3 = v12;
                    } else {
                        v13 = sub_1440f7b60(v5, *(uint32_u *)&g_14a02e1d4, 0xffffffff);
                        v3 = (v13 & 0xffffffffffffff00) | 1;
                        if ((v10 & (uint8_t)v13) != 0) {
                            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                        }
                    }
                }
                if (a1->f0x310_32 >= *(uint32_u *)&g_14a02ded0) {
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
            v14 = ((struct s_140001200_32 *)(*(ptr_u *)&g_14a9b3e18));
            sub_14362f9b0(&local_54, a1->f0x548_32);
            if ((uint8_t)sub_140bc3240(v14->f0xbf4_32, ((void *)(v14->f0xbf8_64)), local_54) != 0) {
                a2 = __clobbered_rdx;
            } else {
                if (v6 != NULL) {
                    sub_1441cb830(((struct class_1465b4a10 *)(((char *)((void *)v6)) + 704)), local_60, 9);
                    if (*(uint32_u *)local_60 == 0x1358f6f6) {
                        a2 = __clobbered_rdx;
                        goto L_b24;
                    }
                }
                a1->f0x316_8 = 1;
                if (a1->f0x440_8 != 0) {
                    a2 = __clobbered_rdx;
                } else {
                    a1->f0x440_8 = 1;
                    a2 = __clobbered_rdx;
                }
            }
        }
    L_b24:
        v15 = (struct s_140b8eed0_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v15 != NULL) {
            if ((uint8_t)sub_141b6f430(a1->f0x548_32) != 0) {
                if ((uint8_t)sub_140b8eed0(v15, 0) != 0) {
                    if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) == 0) {
                        a1->f0x316_8 = 1;
                    }
                }
                if ((uint8_t)sub_14362f5d0(v1) == 0) {
                    a2 = __clobbered_rdx;
                } else {
                    a1->f0x316_8 = 1;
                    a2 = __clobbered_rdx;
                }
            }
        }
        v16 = (struct s_144a56630_36 *)sub_140b2a430(v1->f0x9c_32, (a2 & 0xffffffffffffff00) | 1, 0);
        if ((uint8_t)(uint64_t)v16 != 0) {
            v3 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        if ((uint8_t)sub_141b6f430(a1->f0x548_32) != 0) {
            v17 = ((uint64_t)(sub_144f3a1d0(v1->f0x9c_32)));
            if (v17 != 0) {
                v18 = (void *)(v17 + 5136);
                if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v18)), 0, 1) != 0) {
                    a1->f0x316_8 = 1;
                } else if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(v18)), 1, 1) != 0) {
                    a1->f0x316_8 = 1;
                }
                if (__builtin_expect(!!(a1->f0x367_8 == 0 && (int32_t)a1->f0x390_32 >= 1), 0)) {
                    v19 = a1->f0x370_64;
                    v20 = a1->f0x378_64;
                    if (__builtin_expect(!!(((v20 != 0) & (v19 != 0)) == 1), 1)) {
                        v21 = (struct s_144a56630_37 *)sub_142533ce0(((struct s_140407090_0 *)(v18)), 0);
                        v3 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
                        if (v20 != v21->f0x8_64 || v19 != v21->f0x0_64) {
                            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                        }
                    }
                    v22 = a1->f0x380_64;
                    v23 = a1->f0x388_64;
                    if (__builtin_expect(!!(((v23 != 0) & (v22 != 0)) == 1), 1)) {
                        v24 = (struct s_144a56630_38 *)sub_142533ce0(((struct s_140407090_0 *)(v18)), 1);
                        v3 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                        if (v23 != v24->f0x8_64 || v22 != v24->f0x0_64) {
                            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                        }
                    }
                }
            }
            v16 = (struct s_144a56630_36 *)sub_144eda820(v1->f0x9c_32);
            if (__builtin_expect(!!((v16->f0x13_8 & 0x10) != 0), 0)) {
                v3 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
        v16 = (struct s_144a56630_36 *)sub_144a572c0(a1);
        if ((uint8_t)(uint64_t)v16 == 0) {
            v3 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v25 = sub_141b6f430(a1->f0x548_32);
        v26 = sub_14362f9d0(v1, (uint8_t)v25);
        v3 = (v26 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v26 != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v27 = a1->f0x3b0_8;
    if ((v27 & 0x40) != 0) {
        v3 = (v3 & 0xffffffffffffff00) | 1;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v28 = (struct class_14633aab0 *)a1->f0x2c0_64;
    if (((v27 | (v28 == NULL)) & 1) == 0) {
        v29 = sub_1401880c0(v28, 0x3b06df8c, 0);
        v30 = a1->f0x32c_32;
        v3 = (uint32_t)(v_fcmp_olt32x4(0xbf800000, v30) & v_fcmp_ole32x4(v30, v29));
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_144a56a70(struct class_1466cc0d0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15;
    struct s_144a56a70_32 *v2;
    void *v4, *v9, *v12;
    uint128_t v6, v10;

    if (a1->f0x518_32 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x118_64))) != 0), 0)) {
        return;
    }
    v1 = a1->f0x518_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v1) goto continue_144a56b16;
                if ((v14 | (v8 << 4)) == -1) {
                    return;
                }
                sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 280)), v1, 7, ((uint64_t)v12 & 0xffffffffffffff00) | 1, 0xffff);
                return;
            continue_144a56b16:
                v15 = (v13 - 1) & v13;
                v13 = v15;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

int32_t sub_144a56b60(struct s_144a56b60_0 *a1)
{
    sub_144a56b80(a1);
    return a1->f0x338_32;
}

void sub_144a56b80(struct s_144a56b80_0 *a1)
{
    struct s_144a56b80_33 *v1;
    uint16_t v2, v8, v67;
    struct s_1401880c0_0 *v3;
    uint128_t v4, v11;
    float v5, v6, v28, v46, v47, v61, v62, v69, v70;
    uint64_t v7, v9, v10, v13, v17, v18, v21, v24, v31, v32, v34, v35, v40, v49, v52, v54, v55, v59, v63;
    void *v12, *v33, *v60;
    struct s_144a56b80_35 *v14;
    uint32_t v15, v16, v19, v20, v22, v26, v29, v30, v36, v37, v38, v42, v44, v45, v48, v50, v51, v53,
        v57, v58, v64, v68;
    struct s_144a56b80_36 *v23;
    bool v25;
    struct s_144a56b80_37 *v27;
    struct s_144a56b80_38 *v39;
    uint8_t v41;
    struct s_144a56b80_39 *v43;
    int32_t v56, v66;
    struct s_144a56b80_41 *v65;
    uint32_t local_15c;
    uint8_t local_158[104];
    uint64_t local_f0;

    v1 = (struct s_144a56b80_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if ((!((v2 >> 11) & 1) || v1->f0x8e8_64 == 0) && (((uint8_t)v2 & 0x20) == 0 || v1->f0x898_64 == 0)) {
        return;
    }
    v3 = (struct s_1401880c0_0 *)a1->f0x2c0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = sub_1401880c0(v3, 0x3b06df8c, 0);
    v5 = a1->f0x334_f32;
    if (v5 > -1.0f && v5 >= as_f32((uint32_t)v4)) {
        return;
    }
    a1->f0x334_64 = 0xffffffffbf800000;
    v6 = a1->f0x330_f32;
    v7 = ((uint64_t)(sub_1402019d0(v3, 0x5d688e8)));
    v8 = *(uint16_u *)&g_146dc8f44;
    *(uint64_u *)&local_158[80] = v7;
    if (((v8 == 0) | (v7 == 0)) == 0) {
        *(ptr_u *)&local_158[72] = a1;
        v9 = 0;
        v10 = v8;
        v11 = 0x3f8ccccd;
        do {
            v12 = *(ptr_u *)&g_146dc8f28;
            local_15c = v9;
            v13 = sub_1407e4e80(v12, v10, v9);
            v14 = ((struct s_140057c80_38 *)(*(ptr_u *)(*(uint64_u *)&local_158[80] + 64)));
            *(uint64_u *)&local_158[32] = 0x3f80000000000000;
            *(ptr_u *)local_158 = v14;
            *(uint64_u *)&local_158[40] = 0x7ea9dfc47ea9dfc4;
            *(uint32_u *)&local_158[48] = v13;
            v15 = v14->f0x1c_32;
            *(uint64_u *)&local_158[24] = 0;
            *(uint64_u *)&local_158[8] = 0xffffffff;
            *(uint64_u *)&local_158[16] = 0xffffffffffffffff;
            v16 = v15 & 0x7fffffff;
            if (v16 == 0) {
                *(uint32_u *)&local_158[16] = 0;
                *(uint64_u *)&local_158[8] = 0xffffffff;
            } else {
                v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
                v18 = 0;
                v19 = 0;
                v20 = 0;
                v21 = 0;
                for (;;) {
                    v22 = (int32_t)(v18 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v18 & 0x1f);
                    if (__builtin_expect(!!((v22 & v19) == 0), 1)) {
                        v23 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_158));
                        v24 = v23->f0x20_64;
                        v25 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_158)), ((struct s_1400525e0_35 *)((v24 != 1 ? v24 + (uint64_t)v23 + 32 : 0) + v21))) != 0;
                        if (v25) {
                            v26 = v22;
                        } else {
                            v26 = 0;
                        }
                        if (v25) break;
                        v19 = v19 | v22;
                        v20 = v20 | v26;
                    } else if ((v22 & v20) != 0) break;
                    v21 = v21 + 80;
                    if (__builtin_expect(!!(v17 == v21), 1)) {
                        v18 = v16;
                        break;
                    }
                    v18 = v18 + 1;
                }
                v27 = ((struct s_140014650_34 *)(*(ptr_u *)local_158));
                v28 = *(float_u *)&local_158[32];
                v29 = v27->f0x1c_32;
                *(uint32_u *)&local_158[16] = v18;
                v30 = v29 & 0x7fffffff;
                if (!(v28 > 0.0f)) {
                    v31 = 0;
                } else {
                    if (v30 == 0) goto continue_b83;
                    v32 = v27->f0x20_64;
                    v33 = (void *)((v32 == 1 ? 0 : v32 + (uint64_t)v27 + 32) + 72);
                    v34 = 0;
                    while (!(*(float_u *)v33 >= v28)) {
                        v34 = v34 + 1;
                        if (__builtin_expect(!!(v30 == v34), 1)) {
                            v31 = 0;
                            goto L_b30;
                        }
                        v33 = ((char *)(v33)) + 80;
                    }
                    v31 = (uint32_t)v34;
                }
            L_b30:
                *(uint32_u *)&local_158[12] = v31;
                *(uint32_u *)&local_158[8] = 0xffffffff;
                *(uint32_u *)&local_158[28] = 0;
                *(uint64_u *)&local_158[20] = 0xffffffff;
                if (v30 == 0) goto continue_b83;
                v35 = 0;
                v36 = 0;
                v37 = 0;
                for (;;) {
                    v38 = (int32_t)(v35 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v35 & 0x1f);
                    if ((v38 & v36) == 0) {
                        v39 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_158));
                        v36 = v36 | v38;
                        v40 = v39->f0x20_64;
                        v41 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_158)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v31 + v35) % v30) * 80 + (v40 != 1 ? v40 + (uint64_t)v39 + 32 : 0))));
                        v37 = v37 | (v41 == 0 ? 0 : v38);
                        if (v41 != 0) break;
                    } else if ((v38 & v37) != 0) break;
                    v42 = (uint32_t)v35 + 1;
                    if (v30 == v42) {
                        v35 = v30;
                        break;
                    }
                    v35 = v42;
                }
                v43 = ((struct s_140014650_34 *)(*(ptr_u *)local_158));
                v44 = v43->f0x1c_32;
                *(uint32_u *)&local_158[8] = v35;
                *(uint32_u *)&local_158[24] = v36;
                *(uint32_u *)&local_158[28] = v37;
                *(uint32_u *)&local_158[16] = v35;
                v45 = v44 & 0x7fffffff;
                if ((uint32_t)v35 >= v45) goto continue_b83;
                v46 = *(float_u *)&local_158[36];
                v47 = *(float_u *)&local_158[32];
                v48 = *(uint32_u *)&local_158[48];
                v49 = *(uint32_u *)&local_158[12];
                v50 = *(uint32_u *)&local_158[40];
                v51 = *(uint32_u *)&local_158[44];
                *(ptr_u *)&local_158[88] = v43;
                *(uint32_u *)&local_158[56] = v48;
                *(uint64_u *)&local_158[96] = 0xffffffffffffffe0 - (uint64_t)v43;
                *(uint32_u *)&local_158[60] = (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v46), 0x3f800000) & (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v47), 0);
                v52 = (uint32_t)v35;
                v53 = v45;
                for (;;) {
                    v54 = v43->f0x20_64;
                    if (v54 != 1 && v54 != *(uint64_u *)&local_158[96]) {
                        v55 = *(uint64_u *)(((char *)((void *)v43)) + 32 + v54 + (uint64_t)(uint32_t)((int32_t)(v49 + v52) % (int32_t)v53) * 80 + 72);
                        if (__builtin_expect(!!(!(as_f32((uint32_t)v4) >= as_f32((uint32_t)v55)) || !(as_f32((uint32_t)(v55 >> 32)) >= as_f32((uint32_t)v4))), 1)) {
                            if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(v4, (uint128_t)v55) & (uint32_t)v_fcmp_olt32x4((uint128_t)v55, v11)) & 1) != 0), 0)) {
                                v11 = v55;
                            }
                            v56 = (uint32_t)v52 + 1;
                            if (v56 >= (int32_t)v53) {
                                v52 = (uint32_t)v56;
                            } else {
                                *(uint32_u *)&local_158[64] = v37;
                                v52 = (uint32_t)v56;
                                for (;;) {
                                    v57 = (int32_t)(v52 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v52 & 0x1f);
                                    if ((v57 & v36) == 0) {
                                        v58 = v36 | v57;
                                        v59 = v43->f0x20_64;
                                        v60 = (void *)((uint64_t)(uint32_t)((int32_t)(v49 + v52) % (int32_t)v53) * 80 + (v59 != 1 ? v59 + (uint64_t)&v43->f0x20_64 : 0));
                                        if (v46 >= 0.0f && (*(uint8_t *)&local_158[60] & 1) == 0) {
                                            v61 = *(float_u *)(((char *)(v60)) + 72);
                                            v62 = *(float_u *)(((char *)(v60)) + 76);
                                            if (__builtin_expect(!!(!(v62 >= v61)), 1)) {
                                                if (__builtin_expect(!!(!(v46 >= v47)), 0)) {
                                                    if (v61 > v46) {
                                                        if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v47)) & (uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v61))) & 1) == 0 && v47 > v62), 0)) {
                                                            if (0.0f > v62) {
                                                                v36 = v58;
                                                                goto continue_b61;
                                                            }
                                                        }
                                                    }
                                                } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v47)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v46), (uint128_t)as_u32(v61))) & 1) == 0) {
                                                    if (v47 > v62) {
                                                        v36 = v58;
                                                        goto continue_b61;
                                                    }
                                                }
                                            } else {
                                                if (!(v46 >= v47)) {
                                                    if (!(v47 > v62) && !(v61 > 1.0f)) goto L_b57;
                                                    if (0.0f > v62) {
                                                        v36 = v58;
                                                        goto continue_b61;
                                                    }
                                                } else if (v47 > v62) {
                                                    v36 = v58;
                                                    goto continue_b61;
                                                }
                                                if (__builtin_expect(!!(v61 > v46), 0)) {
                                                    v36 = v58;
                                                    goto continue_b61;
                                                }
                                            }
                                        }
                                    L_b57:
                                        if (v50 != 0 && *(uint32_u *)(((char *)(v60)) + 64) != v50) {
                                            v36 = v58;
                                            goto continue_b61;
                                        }
                                        if (v51 == 0) {
                                            v36 = v58;
                                        } else {
                                            *(uint32_u *)&local_158[68] = v58;
                                            ((void * (*)(FD_ANYARGS))sub_140092750)(&local_f0, ((uint64_t (*)(FD_ANYARGS))sub_144d9e2f0)(v60, v51, 0, 1), 0, 1);
                                            v63 = ((int8_t (*)(FD_ANYARGS))sub_142561ec0)(local_f0, *(uint32_u *)&local_158[56], 0, 1);
                                            v50 = v50;
                                            v37 = *(uint32_u *)&local_158[64];
                                            v36 = *(uint32_u *)&local_158[68];
                                            if ((uint8_t)v63 == 0) goto continue_b61;
                                        }
                                        v37 = v37 | v57;
                                        break;
                                    }
                                    if ((v57 & v37) != 0) break;
                                continue_b61:
                                    v64 = (uint32_t)v52 + 1;
                                    if (v53 == v64) {
                                        v52 = v53;
                                        break;
                                    }
                                    v52 = v64;
                                }
                            }
                            *(uint32_u *)&local_158[8] = v52;
                            *(uint32_u *)&local_158[24] = v36;
                            *(uint32_u *)&local_158[28] = v37;
                            if ((int32_t)v52 < (int32_t)v35) break;
                            goto continue_144a57191;
                        }
                        v65 = ((struct s_144a56b80_41 *)(*(ptr_u *)&local_158[72]));
                        v65->f0x338_32 = local_15c;
                        v65->f0x330_64 = v55;
                    }
                    break;
                continue_144a57191:
                    v66 = *(uint32_u *)(*(uint64_u *)&local_158[88] + 28) & 0x7fffffff;
                    if ((int32_t)v52 >= v66) break;
                    v53 = v66;
                }
            }
        continue_b83:
            v67 = *(uint16_u *)&g_146dc8f44;
            v68 = local_15c + 1;
            v9 = v68;
            v10 = v67;
        } while (v68 < v67);
        a1 = ((struct class_1466cc0d0 *)(*(ptr_u *)&local_158[72]));
        if (1.0f >= as_f32((uint32_t)v11)) {
            a1->f0x330_32 = v11;
        }
    }
    v69 = -1.0f - a1->f0x334_f32;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v69) ^ 0x80000000), v69))) {
        a1->f0x31e_8 = 1;
    }
    v70 = v6 - a1->f0x330_f32;
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v70) ^ u128(0x8000000080000000, 0x8000000080000000))), v70))) {
        a1->f0x31d_8 = 1;
    }
    return;
}

void *sub_144a572c0(struct class_1466cc0d0 *a1)
{
    uint64_t rax;
    uint64_t v1, v6;
    struct s_144f3ea40_0 *v2;
    struct s_144a572c0_34 *v3;
    void *v4, *v5;
    uint8_t v7;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1->f0x3f8_8 != 1 || (a1->f0x3b0_8 & 2) != 0) {
        return (void *)v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1616)));
    v3 = (struct s_144a572c0_34 *)sub_144f3ea40(v2, 16);
    if (v3 != NULL) {
        return ((void *)(sub_1438cf630(((struct s_1400016d0_33 *)(v3->f0x10_64)), v3->f0xd0_32)));
    }
    v4 = (void *)sub_144f3ea40(v2, 17);
    if (v4 != NULL) {
        return ((void *)(VCALL(v4, 136)(v4)));
    }
    v5 = (void *)sub_144f3ea40(v2, 156);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        v6 = (uint64_t)v5;
        v7 = __clobbered_rcx;
    } else {
        v6 = VCALL(v5, 139)(v5);
        v7 = v6;
    }
    return (void *)((v6 & 0xffffffffffffff00) | ((v5 != NULL) & v7));
}

int32_t sub_144a57380(struct class_1466cc0d0 *a1)
{
    struct s_144a57380_32 *v1;
    struct s_144a57380_33 *v2;
    uint64_t v3, v4, v7, v24;
    struct s_140264ac0_0 *v5;
    uint32_t v6, v10, v27;
    struct s_144a57380_34 *v8;
    struct s_144a57380_35 *v9;
    uint128_t v11, v12;
    bool v13;
    struct s_144a57380_36 *v14, *v26;
    uint8_t v15, v28;
    struct s_144a57380_37 *v16;
    struct s_144a57380_39 *v17;
    struct s_144a57380_38 *v18;
    struct s_144a57380_40 *v19;
    struct s_144a57380_42 *v20;
    struct s_144a57380_41 *v21;
    void *v22, *v25;
    struct s_144a57380_45 *v23;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = (struct s_144a57380_32 *)a1->f0x10_64;
    v2 = (struct s_144a57380_33 *)sub_144ef6280(v1->f0x9c_32);
    v3 = v2->f0x38_32 & 0xffff3fff;
    v2->f0x38_32 = v3 + ((uint32_t)(uint8_t)sub_141b6f430(a1->f0x548_32) << 15) + 0x4000;
    v4 = sub_144e6ea40(v1->f0x9c_32);
    if (v4 != 0) {
        v5 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
        *(uint8_t *)local_78 = 1;
        sub_140264ac0(v5, 0x53d5fd1f, local_78, 0x8000);
    }
    if (a1->f0x2f8_64 == 0) {
        return 1;
    }
    if ((uint8_t)sub_144a590f0(a1) == 0) {
        return 1;
    }
    v6 = v1->f0x9c_32;
    v7 = ((uint64_t)(sub_1451cada0(v6)));
    v8 = (struct s_144a57380_34 *)sub_1450e1520(v6);
    if ((uint8_t)sub_144da28f0(v6) != 0) {
        v9 = (struct s_144a57380_35 *)sub_1450718b0(v1, 1);
        if (__builtin_expect(!!(v9 != NULL), 1)) {
            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, local_78, v9->f0x2b58_16, v9->f0x2b5a_8);
            v10 = *(uint32_u *)&g_14a9b3f50;
            v11 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_78))))), v10);
            sub_14501bda0(v9->f0x308_64, v9->f0x2a45_8, &local_80, v9->f0x2b54_16, v9->f0x2b56_8);
            v12 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_80))))), v10);
            v13 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f)) {
                a1->f0x36a_8 = 1;
            } else if (v13) {
                a1->f0x36a_8 = 1;
            } else if (f32_lessgreater(as_f32((uint32_t)v12), 0.0f)) {
                a1->f0x36a_8 = 1;
            } else if (f32_unordered(as_f32((uint32_t)v12), 0.0f)) {
                a1->f0x36a_8 = 1;
            }
        }
        v14 = (struct s_144a57380_36 *)a1->f0x300_64;
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = (v14->f0x8_8 & 4) >> 2;
        }
        if (v8 == NULL) {
            a1->f0x168_32 = 2;
        } else if (v7 == 0) {
            a1->f0x168_32 = 2;
        } else if (v15 != 0) {
            a1->f0x168_32 = 2;
        } else {
            v16 = (struct s_144a57380_37 *)v8->f0x88_64;
            if (v16 == NULL) {
                v17 = NULL;
            } else {
                v18 = (struct s_144a57380_38 *)v16->f0x20_64;
                if (v18 == NULL) {
                    v17 = NULL;
                } else {
                    v17 = (struct s_144a57380_39 *)v18->f0x28_64;
                }
            }
            v19 = (struct s_144a57380_40 *)v8->f0xb0_64;
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v21 = (struct s_144a57380_41 *)v19->f0x20_64;
                if (v21 == NULL) {
                    v20 = NULL;
                } else {
                    v20 = (struct s_144a57380_42 *)v21->f0x28_64;
                }
            }
            if (v17 != NULL) {
                if (*(int8_t *)(v17->f0x10_64 + 849) > -1) goto L_144a5759d;
            }
            if (v20 == NULL) {
                a1->f0x168_32 = 2;
                goto L_b31;
            }
            if (*(int8_t *)(v20->f0x10_64 + 849) < 0) {
                a1->f0x168_32 = 2;
                goto L_b31;
            }
        L_144a5759d:
            v22 = (void *)(v7 + 5136);
            a1->f0x31a_8 = 1;
            sub_141a41cd0(((struct s_140407090_0 *)(v22)), 0, 1);
            *(ptr_u *)local_78 = &local_80;
            local_80 = (uint64_t)v22;
            *(ptr_u *)&local_78[8] = (void *)sub_14305d800;
            *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_78)));
            a1->f0x168_32 = 2;
        }
    }
L_b31:
    if ((uint8_t)sub_144a592b0(a1->f0x548_32) != 0) {
        v23 = (struct s_144a57380_45 *)a1->f0x398_64;
        if (v23 == NULL) {
            v23 = (struct s_144a57380_45 *)sub_144f97130(168);
            if (v23 != NULL) {
                sub_140e9d5f0(v23);
            }
            a1->f0x398_64 = (uint64_t)v23;
        }
        sub_140e9d580(v23, v1, ((char *)((void *)a1)) + 624, 2);
        sub_140f2f4f0(((struct s_14093d2e0_0 *)(a1->f0x398_64)), 1);
        v24 = a1->f0x398_64 + 164;
        *(uint8_t *)v24 = *(uint8_t *)v24 | 4;
    }
    if (v7 != 0) {
        v25 = (void *)(v7 + 5136);
        *(uint128_u *)(((char *)((void *)a1)) + 880) = *(uint128_u *)sub_142533ce0(((struct s_140407090_0 *)(v25)), 0);
        *(uint128_u *)(((char *)((void *)a1)) + 896) = *(uint128_u *)sub_142533ce0(((struct s_140407090_0 *)(v25)), 1);
    }
    sub_14362df10(((char *)((void *)a1)) + 368, v1);
    v26 = (struct s_144a57380_36 *)a1->f0x300_64;
    if (v26 == NULL) {
        v27 = 0;
    } else {
        if (v26->f0xe0_16 != 0) {
            v28 = a1->f0x3b0_8;
            if ((v28 & 0x20) == 0) {
                a1->f0x3b0_8 = v28 | 0x20;
            }
        }
        v27 = (v26->f0x8_32 << 6) & 0x40000;
    }
    v2->f0x48_32 = (v2->f0x48_32 & 0xfffbffff) | v27;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    return 0;
}

void sub_144a57730(struct class_1466cc0d0 *a1)
{
    struct s_14362df20_1 *v1;
    int8_t v2;
    uint32_t local_c;

    local_c = *(uint32_u *)&g_14a02deb8;
    sub_1408e2260(((char *)((void *)a1)) + 624, &local_c);
    if ((a1->f0x3b0_8 & 0x20) == 0) {
        return;
    }
    v1 = (struct s_14362df20_1 *)a1->f0x300_64;
    if (v1 != NULL) {
        sub_14362df20(((struct s_14362d430_0 *)(((char *)((void *)a1)) + 368)), v1);
        if (a1->f0x1b0_8 == 1) {
            v2 = a1->f0x3b0_8;
            if (v2 >= 0) {
                a1->f0x3b0_8 = v2 | 0x80;
            }
        }
    }
    return;
}

void sub_144a577a0(struct class_1466cc0d0 *a1)
{
    uint64_t v1, v2, v7, v9;
    struct s_144a577a0_32 *v3;
    uint8_t v4, v5;
    void *v6, *v8;
    uint32_t local_48;
    uint32_t local_44;

    v1 = sub_1402130b0(((char *)((void *)a1)) + 624);
    v2 = sub_14526ac00(((struct s_140003c10_0 *)(a1->f0x118_64)));
    v3 = (struct s_144a577a0_32 *)a1->f0x300_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x8_8 & 4) >> 2;
    }
    v5 = 1;
    if ((a1->f0x3b0_8 & 0x20) != 0) {
        if (__builtin_expect(!!((int32_t)a1->f0x17c_32 < 1), 0)) {
            v5 = 0;
        } else {
            v6 = ((char *)((void *)a1)) + 384;
            v7 = 0;
            do {
                sub_144f16940(v6, &local_48);
                if ((~local_48 & 0xfffffff) != 0) {
                    v5 = v5 & (uint8_t)sub_144e7ac10(v6);
                }
                v7 = v7 + 1;
                v6 = ((char *)(v6)) + 4;
            } while (v7 < a1->f0x17c_32);
            if (!((v5 & 1) == 0)) {
                v8 = ((char *)((void *)a1)) + 424;
                sub_144f16940(v8, &local_44);
                if ((~local_44 & 0xfffffff) == 0) {
                    v5 = 1;
                } else {
                    v5 = (uint8_t)sub_144e7ac10(v8);
                }
            } else {
                v5 = 0;
            }
        }
    }
    if (a1->f0xd4_f32 >= 4.0f) {
        v9 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
    }
    if ((v4 | (((uint8_t)v1 & (uint8_t)v2) ^ 1)) != 0) {
        return;
    }
    if (a1->f0x2c0_64 == 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144a58880)(a1, 4)   == 0) {
            v9 = 4;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
        }
    }
    if (a1->f0x1b8_64 != 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14337ef60)(((char *)((void *)a1)) + 440, 4)   == 0) {
            return;
        }
    }
    if (a1->f0x1e0_64 != 0) {
        if ((uint8_t)sub_14337ef60(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 480))) == 0) {
            return;
        }
    }
    if (a1->f0x208_64 != 0) {
        if ((uint8_t)sub_14337ef60(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 520))) == 0) {
            return;
        }
    }
    if (a1->f0x230_64 == 0) {
        if (v5 == 0) {
            return;
        }
    } else if (((uint8_t)sub_14337ef60(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 560))) & v5) == 0) {
        return;
    }
    sub_144a58a50(a1);
    sub_144a56200(a1);
    v9 = (uint32_t)((a1->f0x530_32 & 0xfffffffd) == 0) + 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v9); return;
}

void sub_144a57990(struct class_1466cc0d0 *a1)
{
    uint128_t v1, v3, v9, v11;
    uint64_t v2, v4, v10, v12;
    struct class_14633aab0 *v5;
    struct class_14633ab10 *v6, *v7;
    uint32_t v8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    a1->f0x318_8 = 0;
    local_e0 = (uint64_t)sub_144a57dc0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_d8)), a1, 0, &local_e0, 8);
    v1 = *(uint128_u *)local_d8;
    *(ptr_u *)&local_d8[24] = (void *)sub_1403b4dc0;
    v2 = *(uint64_u *)&local_d8[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_d8[16];
    *(uint64_u *)&local_58[24] = v2;
    *(uint128_u *)local_58 = v1;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2c0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1440)), 0x48ca7a46, local_58, 1);
    local_e0 = (uint64_t)sub_144a57dd0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_d8)), a1, 0, &local_e0, 8);
    *(ptr_u *)&local_d8[24] = (void *)sub_1403b4dc0;
    v3 = *(uint128_u *)local_d8;
    v4 = *(uint64_u *)&local_d8[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_d8[16];
    *(uint64_u *)&local_78[24] = v4;
    *(uint128_u *)local_78 = v3;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2c0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1488)), 0x8b9b0fef, local_78, 1);
    if ((uint8_t)sub_141b6f430(a1->f0x548_32) == 0) {
        v5 = (struct class_14633aab0 *)a1->f0x2c0_64;
        if (__builtin_expect(!!(v5 != NULL), 1)) {
            v6 = (struct class_14633ab10 *)a1->f0x2b0_64;
            if (v6 == NULL) {
                v7 = (struct class_14633ab10 *)sub_1401379f0(40);
                ((struct class_14633ab10 *)(v7))->ctor_3();
                a1->f0x2b0_64 = (uint64_t)v7;
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
                sub_1452bc090(v5, ((struct class_14633ab10 *)(a1->f0x2b0_64)));
            } else {
                v6->f0x20_32 = 0xddb0c6f3;
                v6->f0x24_16 = 0;
            }
        }
    } else {
        a1->f0x358_8 = 0;
        a1->f0x365_8 = 0;
        local_e0 = (uint64_t)sub_144a58850;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_d8)), a1, 0, &local_e0, 8);
        *(ptr_u *)&local_d8[24] = (void *)sub_1403b4dc0;
        v9 = *(uint128_u *)local_d8;
        v10 = *(uint64_u *)&local_d8[24];
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_d8[16];
        *(uint64_u *)&local_98[24] = v10;
        *(uint128_u *)local_98 = v9;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2c0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1464)), 0x6dd1abbc, local_98, 1);
        a1->f0x366_8 = 0;
        local_e0 = (uint64_t)sub_144a58860;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_d8)), a1, 0, &local_e0, 8);
        *(ptr_u *)&local_d8[24] = (void *)sub_1403b4dc0;
        v11 = *(uint128_u *)local_d8;
        v12 = *(uint64_u *)&local_d8[24];
        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_d8[16];
        *(uint64_u *)&local_b8[24] = v12;
        *(uint128_u *)local_b8 = v11;
        sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2c0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1512)), 0x6d957fee, local_b8, 1);
    }
    sub_144a57de0(a1);
    return;
}

void sub_144a57c10(struct class_1466cc0d0 *a1)
{
    struct class_14633ab10 *v1;

    v1 = (struct class_14633ab10 *)a1->f0x2b0_64;
    if (v1 == NULL) {
        if (__builtin_expect(!!(a1->f0x2c0_64 == 0), 0)) {
            return;
        }
    } else if (v1->f0x24_8 == 0) {
        return;
    }
    sub_144a57f20(a1);
    sub_144a580d0(a1);
    sub_144a58190(a1); return;
}

void sub_144a57c60(struct class_1466cc0d0 *a1)
{
    uint128_t v1, v3;
    uint64_t v2, v4;
    uint64_t local_90;
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    a1->f0x318_8 = 0;
    local_90 = (uint64_t)sub_144a57dc0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), a1, 0, &local_90, 8);
    v1 = *(uint128_u *)local_88;
    *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
    v2 = *(uint64_u *)&local_88[24];
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_88[16];
    *(uint64_u *)&local_48[24] = v2;
    *(uint128_u *)local_48 = v1;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2c0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1440)), 0x48ca7a46, local_48, 1);
    local_90 = (uint64_t)sub_144a57dd0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_88)), a1, 0, &local_90, 8);
    *(ptr_u *)&local_88[24] = (void *)sub_1403b4dc0;
    v3 = *(uint128_u *)local_88;
    v4 = *(uint64_u *)&local_88[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_88[16];
    *(uint64_u *)&local_68[24] = v4;
    *(uint128_u *)local_68 = v3;
    sub_140a53010(((struct s_14020d810_34 *)(a1->f0x2c0_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1488)), 0x8b9b0fef, local_68, 1);
    sub_144a57de0(a1);
    return;
}

void sub_144a57d70(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_142968890;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_144a57dc0(struct s_144a57dc0_0 *a1)
{
    a1->f0x318_8 = 1;
    return;
}

void sub_144a57dd0(struct s_144a57dd0_0 *a1)
{
    a1->f0x319_8 = 1;
    return;
}

void sub_144a57de0(struct class_1466cc0d0 *a1)
{
    struct s_144a57de0_32 *v1;
    uint32_t v2, v3, v8, v11, v12;
    uint64_t v4, v5, v9;
    struct s_144a57de0_34 *v6;
    void *v7, *v13;
    struct s_144a57de0_33 *v10;

    v1 = (struct s_144a57de0_32 *)a1->f0x10_64;
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        if ((uint8_t)sub_144e52860(v2) != 0) {
            v3 = a1->f0x530_32;
            if (v3 != -1) {
                if (v3 == 2) {
                    v4 = 27;
                } else {
                    v4 = 28;
                }
                sub_140dd3000(v2, v4);
            }
        }
    }
    v5 = a1->f0x2f8_64;
    if (v5 == 0) {
        v6 = (struct s_144a57de0_34 *)a1->f0x300_64;
        if (v6 == NULL || (v6->f0x9_8 & 0x10) == 0) {
            return;
        }
        sub_1405dc900(v1, 0, 0xaf767f93, -1.0f); return;
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    if (v7 == NULL) {
        v6 = (struct s_144a57de0_34 *)a1->f0x300_64;
        if (v6 == NULL || (v6->f0x9_8 & 0x10) == 0) {
            return;
        }
        sub_1405dc900(v1, 0, 0xaf767f93, -1.0f); return;
    }
    v8 = a1->f0x3c8_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v6 = (struct s_144a57de0_34 *)a1->f0x300_64;
        if (v6 == NULL || (v6->f0x9_8 & 0x10) == 0) {
            return;
        }
        sub_1405dc900(v1, 0, 0xaf767f93, -1.0f); return;
    }
    v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
    if (v10 == NULL) {
        v6 = (struct s_144a57de0_34 *)a1->f0x300_64;
        if (v6 == NULL || (v6->f0x9_8 & 0x10) == 0) {
            return;
        }
        sub_1405dc900(v1, 0, 0xaf767f93, -1.0f); return;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
        v12 = v10->f0x30_32;
        if ((v11 & v12) == v12) {
            v13 = (void *)v10->f0x0_64;
            if (v13 != NULL) {
                if (((*(uint8_t *)(((char *)(v13)) + v10->f0x8_32 * (uint32_t)v9 + 48) != 3) | (v7 != v1)) == 0) {
                    sub_143333130(v1, ((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32, v5);
                }
            }
        }
    }
    v6 = (struct s_144a57de0_34 *)a1->f0x300_64;
    if (v6 == NULL || (v6->f0x9_8 & 0x10) == 0) {
        return;
    }
    sub_1405dc900(v1, 0, 0xaf767f93, -1.0f); return;
}

void sub_144a57f20(struct class_1466cc0d0 *a1)
{
    struct s_144a57f20_32 *v1;
    uint32_t v2, v5, v6, v7;
    struct s_140494be0_0 *v3;
    uint8_t v4, v8;

    if ((uint8_t)sub_141b6f430(a1->f0x548_32) == 0) {
        return;
    }
    v1 = (struct s_144a57f20_32 *)a1->f0x10_64;
    if (!(sub_144da6540(v1->f0x9c_32) == 0)) {
        v3 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
        v4 = (uint8_t)sub_140494be0(v3, 0x4d5af1cf);
        a1->f0x358_8 = v4;
        v5 = a1->f0x360_32;
        if (v5 != a1->f0x35c_32) {
            v2 = v5;
        } else {
            a1->f0x360_32 = 0xffffffff;
            if (v4 == 0) {
                v2 = 0xffffffff;
            } else if ((uint8_t)sub_140494be0(v3, 0x20c60a91) == 0) {
                if ((uint8_t)sub_140494be0(v3, 0x8e8de623) == 0) {
                    if ((uint8_t)sub_140494be0(v3, 0x5661f5c8) == 0) {
                        if ((uint8_t)sub_140494be0(v3, 0x44215147) == 0) {
                            v2 = 0xffffffff;
                        } else {
                            a1->f0x360_32 = 3;
                            v2 = 3;
                        }
                    } else {
                        a1->f0x360_32 = 2;
                        v2 = 2;
                    }
                } else {
                    a1->f0x360_32 = 1;
                    v2 = 1;
                }
            } else {
                a1->f0x360_32 = 0;
                v2 = 0;
            }
        }
    } else {
        a1->f0x358_8 = 0;
        a1->f0x360_32 = 0xffffffff;
        v2 = 0xffffffff;
    }
    if ((uint8_t)sub_144a58430(v1, a1->f0xd8_32) != 0) {
        a1->f0x360_32 = 0xffffffff;
        v2 = 0xffffffff;
    }
    v6 = a1->f0x35c_32;
    if (((v6 == -1) | (v2 == v6)) == 0) {
        a1->f0x360_32 = 0xffffffff;
        v2 = 0xffffffff;
    }
    if ((uint8_t)sub_144a587d0(a1) != 0) {
        v7 = a1->f0x308_32;
        a1->f0x314_8 = v7 == 2;
        v8 = v7 == 3;
        a1->f0x368_8 = (v2 == v6) & v8;
        a1->f0x315_8 = (v2 != v6) & v8;
        a1->f0x369_8 = v7 == 1;
    }
    return;
}

void sub_144a580d0(struct class_1466cc0d0 *a1)
{
    struct s_144a580d0_32 *v1;
    uint32_t v2, v7;
    uint64_t v3, v4;
    struct s_144a580d0_33 *v5;
    uint8_t v6;
    uint8_t local_68[32];
    uint8_t local_48[40];

    if (a1->f0x366_8 == 1) {
        v1 = (struct s_144a580d0_32 *)a1->f0x10_64;
        v2 = v1->f0x9c_32;
        v3 = ((uint64_t)(sub_1451cada0(v2)));
        v4 = ((uint64_t)(sub_1450e1520(v2)));
        if (((v4 == 0) | (v3 == 0)) == 0) {
            v5 = (struct s_144a580d0_33 *)a1->f0x2f8_64;
            v6 = v5->f0x184_8;
            v7 = v5->f0x180_32;
            *(ptr_u *)local_48 = a1;
            *(uint64_u *)&local_48[8] = v3;
            *(uint64_u *)&local_48[16] = v4;
            *(uint32_u *)&local_48[24] = v7;
            *(uint8_t *)&local_48[28] = v6;
            *(ptr_u *)&local_48[32] = v1;
            *(ptr_u *)local_68 = local_48;
            *(ptr_u *)&local_68[8] = (void *)sub_144a584b0;
            *(ptr_u *)&local_68[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_68)));
            a1->f0x366_8 = 0;
        }
    }
    return;
}

void sub_144a58190(struct class_1466cc0d0 *a1)
{
    struct s_144a58190_32 *v1;
    uint64_t v2, v5, v6;
    struct s_144a58190_33 *v3;
    uint8_t v4, v8;
    uint32_t v7;
    struct class_14633aab0 *v9;
    void *v10;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = (struct s_144a58190_32 *)a1->f0x10_64;
    v2 = sub_144da28f0(v1->f0x9c_32);
    v3 = (struct s_144a58190_33 *)sub_1450718b0(v1, 1);
    v4 = (a1->f0x3b0_8 & 4) >> 2;
    v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    if (v4 == 0 && (uint8_t)v2 != 0) {
        v6 = sub_144e52860(v1->f0x9c_32);
        if ((uint8_t)v6 == 0) {
            v5 = 0;
        } else if (a1->f0x3e0_8 != 1) {
            v5 = 0;
        } else if (a1->f0x321_8 != 0) {
            v5 = (v6 & 0xffffffffffffff00) | 1;
        } else if (v3 == NULL) {
            v5 = 0;
        } else {
            sub_1441cb830(((struct class_1465b4a10 *)(((char *)((void *)v3)) + 704)), &local_2c, 9);
            if (local_2c != 0x1358f6f6) {
                v5 = 0;
            } else {
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_28, v3->f0x32e8_16, v3->f0x32ea_8);
                v7 = *(uint32_u *)&g_14a9b3f50;
                v5 = sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_28))))), 0, 0.5f, v7);
            }
        }
    }
    if (a1->f0x31b_8 == 1) {
        if (a1->f0x428_8 != 0) {
            a1->f0x428_8 = 0;
        }
        if ((uint8_t)v5 != 0) {
            a1->f0x315_8 = 1;
            a1->f0x428_8 = 1;
        }
    }
    if (a1->f0x308_32 != 2) {
        return;
    }
    if (a1->f0x410_8 != 0) {
        a1->f0x410_8 = 0;
    }
    if ((uint8_t)v5 != 0) {
        a1->f0x314_8 = 1;
        a1->f0x410_8 = 1;
    }
    if (a1->f0x3e0_8 != 1) {
        if (a1->f0x530_32 == 1) {
            v8 = a1->f0x3b0_8;
            if ((v8 & 8) == 0) {
                v9 = (struct class_14633aab0 *)a1->f0x2c0_64;
                if (v9 != NULL) {
                    if ((v8 & 0x10) != 0) {
                        return;
                    }
                    if (0.9f > as_f32((uint32_t)sub_1401880c0(v9, 0x3b06df8c, 0))) {
                        return;
                    }
                }
            }
        }
        a1->f0x316_8 = 1;
        if (a1->f0x440_8 != 0) {
            return;
        }
        v10 = ((char *)((void *)a1)) + 1088;
    } else {
        if (a1->f0x440_8 != 0) {
            a1->f0x440_8 = 0;
        }
        if ((uint8_t)sub_144a58370(a1) == 0) {
            return;
        }
        a1->f0x316_8 = 1;
        if (a1->f0x440_8 != 0) {
            return;
        }
        v10 = ((char *)((void *)a1)) + 1088;
    }
    *(uint8_t *)v10 = 1;
    return;
}

int8_t sub_144a58370(struct class_1466cc0d0 *a1)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    struct s_140494be0_0 *v4;
    uint32_t local_1c;

    if ((a1->f0x3b0_8 & 8) != 0) {
        return 1;
    }
    v1 = sub_1450718b0(((struct s_1400016d0_33 *)(a1->f0x10_64)), 1);
    v2 = a1->f0x548_32;
    v3 = sub_141b6f430(v2);
    if ((uint8_t)v3 != 0) {
        if (a1->f0x358_8 != 1) {
            if (a1->f0x35c_32 != -1) {
                return 0;
            }
        } else {
            if ((uint8_t)sub_144a58430(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xd8_32) == 0) {
                return 0;
            }
            if (a1->f0x35c_32 != -1) {
                return 0;
            }
            v3 = 0;
        }
        return a1->f0x364_8;
    }
    if (__builtin_expect(!!(v1 != 0 && (a1->f0x530_32 != 1 || (a1->f0x3b0_8 & 0x10) == 0)), 1)) {
        v4 = ((struct s_140494be0_0 *)(*(ptr_u *)&g_14a9b3e18));
        sub_14362f9b0(&local_1c, v2);
        v5 = sub_140494be0(v4, local_1c);
        return (uint8_t)v5 ^ 1;
    }
    return 0;
}

uint64_t sub_144a58430(struct s_144a58470_0 *a1, uint128_t a2)
{
    uint128_t v1;
    int32_t v2;

    v1 = sub_144a58470(a1);
    v2 = v_fcmp_ole32x4(0, v1) & v_fcmp_olt32x4(v1, a2);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint128_t sub_144a58470(struct s_144a58470_0 *a1)
{
    float v1;

    v1 = *(float_u *)(((char *)(sub_144eda820(a1->f0x9c_32))) + 952);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), (uint128_t)as_u32(v1), u128(0x4120000041200000, 0x4120000041200000));
}

uint64_t sub_144a584b0(struct s_144a584b0_0 *a1)
{
    struct s_144a584b0_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5, v11, v14, v15, v16, v17;
    struct s_144a584b0_33 *v6;
    uint8_t v7;
    struct s_144a584b0_34 *v8;
    struct s_141a41f10_1 *v9;
    struct s_141a41f10_1 *v10;
    uint32_t v12;
    struct s_144a584b0_35 *v13;
    uint8_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[16];
    uint8_t local_88[48];

    v1 = (struct s_144a584b0_32 *)a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)(a1->f0x8_64 + 5136);
    v4 = v1->f0x90_64;
    *(uint128_t *)local_d8 = *(uint128_u *)(v4 == 0 ? (uint64_t)&g_14abb6900 : v4);
    v5 = v1->f0xb8_64;
    *(uint128_t *)local_e8 = *(uint128_u *)(v5 == 0 ? (uint64_t)&g_14abb6900 : v5);
    v6 = (struct s_144a584b0_33 *)sub_142533ce0(((struct s_140407090_0 *)(v3)), 0);
    v7 = 1;
    if (__builtin_expect(!!(*(uint64_u *)&local_d8[8] == v6->f0x8_64 && *(uint64_u *)local_d8 == v6->f0x0_64), 1)) {
        v8 = (struct s_144a584b0_34 *)sub_142533ce0(((struct s_140407090_0 *)(v3)), 1);
        v7 = ((v8->f0x0_64 ^ *(uint64_u *)local_e8) | (*(uint64_u *)&local_e8[8] ^ v8->f0x8_64)) != 0;
    }
    v9 = (struct s_141a41f10_1 *)sub_142533ce0(((struct s_140407090_0 *)(v3)), 0);
    local_f8 = 0;
    sub_141a41f10(((struct s_140407090_0 *)(v3)), v9, 0, 1);
    v10 = (struct s_141a41f10_1 *)sub_142533ce0(((struct s_140407090_0 *)(v3)), 1);
    local_f8 = 0;
    sub_141a41f10(((struct s_140407090_0 *)(v3)), v10, 1, 1);
    *(uint32_u *)&local_88[8] = 0;
    *(uint8_t *)&local_88[12] = 0;
    *(uint16_u *)&local_88[13] = 257;
    *(uint64_u *)local_88 = 0x300000000;
    *(uint32_u *)&local_88[15] = 0;
    *(uint16_u *)&local_88[19] = 0;
    *(uint128_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[40] = 0;
    v11 = a1->f0x10_64;
    v12 = a1->f0x18_32;
    sub_140532b80(((void *)(v11 + 16)), sub_142533ce0(((struct s_140407090_0 *)(v3)), 0), ((void *)(v12)), ((struct s_140532b80_3 *)(local_88)));
    if (a1->f0x1c_8 != 1) {
        v13 = ((struct s_144a584b0_35 *)(*(ptr_u *)(a1->f0x10_64 + 176)));
        if (v13 != NULL) {
            v13 = (struct s_144a584b0_35 *)v13->f0x20_64;
            if (v13 != NULL) {
                v13 = ((struct s_144a584b0_35 *)(*(ptr_u *)(((char *)((void *)v13)) + 40)));
                if (v13 != NULL) {
                    v13 = ((struct s_144a584b0_35 *)(*(ptr_u *)(((char *)((void *)v13)) + 16)));
                    if ((~*(uint32_u *)(((char *)((void *)v13)) + 840) & 0x410) != 0 && *(int8_t *)(((char *)((void *)v13)) + 849) >= 0) {
                        v14 = ((uint64_t)(((char *)(sub_1451cada0(*(uint32_u *)(a1->f0x20_64 + 156)))) + 72));
                        *(uint8_t *)v14 = *(uint8_t *)v14 & 0xef;
                        *(uint32_u *)local_98 = 0;
                        *(uint16_u *)&local_98[4] = 0;
                        *(uint64_u *)&local_98[8] = 0x100000002;
                        v13 = (struct s_144a584b0_35 *)sub_140407090(((struct s_140407090_0 *)(v3)), 0, 1, ((struct s_140407090_3 *)(local_98)));
                        *(uint8_t *)v14 = *(uint8_t *)v14 | 0x10;
                        *(uint8_t *)(((char *)(v2)) + 869) = 1;
                    }
                }
            }
        }
    } else {
        *(uint32_u *)&local_c8[8] = 0;
        *(uint8_t *)&local_c8[12] = 0;
        *(uint16_u *)&local_c8[13] = 257;
        *(uint64_u *)local_c8 = 0x300000000;
        *(uint32_u *)&local_c8[15] = 0;
        *(uint16_u *)&local_c8[19] = 0;
        *(uint128_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[40] = 0;
        v15 = a1->f0x10_64;
        v13 = (struct s_144a584b0_35 *)sub_140532b80(((void *)(v15 + 16)), sub_142533ce0(((struct s_140407090_0 *)(v3)), 1), ((void *)(3)), ((struct s_140532b80_3 *)(local_c8)));
    }
    if (v7 != 0) {
        v16 = a1->f0x10_64;
        *(uint64_u *)local_c8 = 0x300000002;
        *(uint32_u *)&local_c8[8] = 0;
        *(uint8_t *)&local_c8[12] = 0;
        *(uint16_u *)&local_c8[13] = 257;
        *(uint32_u *)&local_c8[15] = 0;
        *(uint16_u *)&local_c8[19] = 0;
        *(uint128_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[40] = 0;
        sub_140a4ab00(((void *)(v16 + 16)), local_d8, 0, ((struct s_140532b80_3 *)(local_c8)));
        v17 = a1->f0x10_64;
        *(uint64_u *)local_c8 = 0x300000002;
        *(uint32_u *)&local_c8[8] = 0;
        *(uint8_t *)&local_c8[12] = 0;
        *(uint16_u *)&local_c8[13] = 257;
        *(uint32_u *)&local_c8[15] = 0;
        *(uint16_u *)&local_c8[19] = 0;
        *(uint128_u *)&local_c8[24] = 0;
        *(uint64_u *)&local_c8[40] = 0;
        v13 = (struct s_144a584b0_35 *)sub_140a4ab00(((void *)(v17 + 16)), local_e8, 1, ((struct s_140532b80_3 *)(local_c8)));
        *(uint8_t *)(((char *)(v2)) + 869) = 1;
    }
    *(uint8_t *)(((char *)(v2)) + 871) = 1;
    return (uint64_t)v13;
}

int8_t sub_144a587d0(struct class_1466cc0d0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = sub_141b6f430(a1->f0x548_32);
    if ((uint8_t)v1 == 0) {
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a1->f0x364_8 != 1), 0)) {
            return (v1 & 0xffffffffffffff00) | ((a1->f0x308_32 != 4) & a1->f0x365_8);
        }
        v3 = a1->f0x360_32;
        v2 = a1->f0x35c_32;
        if (a1->f0x358_8 == 0) {
            v4 = v3 & v2;
            v1 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if ((((a1->f0x308_32 == 2) | (v4 != -1)) & (v2 == v3)) == 0) {
                return v1;
            }
        } else {
            v1 = (v1 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v2 != v3), 0)) {
                return v1;
            }
        }
        v1 = (v1 & 0xffffffffffffff00) | ((a1->f0x308_32 != 4) & a1->f0x365_8);
    }
    return v1;
}

void sub_144a58850(struct s_144a58850_0 *a1)
{
    a1->f0x365_8 = 1;
    return;
}

uint64_t sub_144a58860(struct s_144a58860_0 *a1)
{
    a1->f0x366_8 = 1;
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1512)))));
}

int32_t sub_144a58880(struct class_1466cc0d0 *a1)
{
    uint64_t rbx;
    struct s_144a58880_32 *v1;
    uint32_t v2, v11;
    bool v3, v4;
    uint64_t v5, v12;
    int8_t v6, v7;
    struct s_144a58880_33 *v8;
    struct s_144a58880_34 *v9;
    void *v10;
    struct s_1453de340_3 *v13;
    uint8_t local_38[4];
    uint32_t local_34;

    if (a1->f0x31c_8 != 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_144a58880_32 *)a1->f0x10_64;
    local_34 = *(uint32_u *)&g_14a02deb8;
    sub_1402104d0(((struct class_146657060 *)(((char *)((void *)a1)) + 624)), v1, &local_34, 0);
    sub_140003c10(((struct s_140003c10_0 *)(a1->f0x118_64)), local_38);
    sub_140210b40(((struct class_14633aab0 *)(a1->f0x2c0_64)), local_38, ((void *)(&g_1466d6148)));
    if ((uint8_t)sub_144a58c50(a1) == 0) {
        return 0;
    }
    v2 = a1->f0x530_32;
    v3 = v2 == 2;
    v4 = v2 == 0;
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0x2019a986, v3);
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0x27715b44, v4);
    v5 = sub_14527f5c0(v1, 1, 0, 1);
    v6 = a1->f0x320_8;
    if (v6 != 0) {
        v7 = 0;
    } else {
        if ((uint8_t)v5 != 0) {
            if ((uint8_t)sub_141b6f430(a1->f0x548_32) == 0) {
                v7 = 0;
                goto L_b8;
            }
        }
        v8 = (struct s_144a58880_33 *)a1->f0x300_64;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = (v8->f0x8_32 & ((uint32_t)v3 + 1)) != 0;
        }
    }
L_b8:
    v9 = (struct s_144a58880_34 *)sub_144dd7540(v1->f0x9c_32);
    if (v9 == NULL) {
        v10 = (void *)&g_1466cc4f4;
    } else {
        v11 = v9->f0x10_32;
        v12 = (v11 & 0x800) == 0 ? (uint64_t)&g_1466cc4f4 : (v9->f0x8e8_64 != 0 ? (uint64_t)&g_1466cc4f0 : (uint64_t)&g_1466cc4f4);
        v10 = (void *)(((uint8_t)v11 & 0x20) == 0 ? v12 : (v9->f0x898_64 == 0 ? v12 : (uint64_t)&g_1466cc4f0));
    }
    if (__builtin_expect(!!((v7 | v6 | v3) == 0), 1)) {
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0xdbed7bd4, 1);
        if ((uint8_t)v5 != 0) {
            v13 = (struct s_1453de340_3 *)sub_1402a23d0(*(uint32_u *)v10, 0x6f0783f5);
            if (v13 != NULL) {
                sub_140a0d870(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0xabfb0daf, v13);
            }
        }
    }
    sub_144a58db0(a1);
    a1->f0x31c_8 = 1;
    return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | 1;
}

void sub_144a58a50(struct class_1466cc0d0 *a1)
{
    struct s_144a58a50_32 *v1;
    uint8_t v2, v3, v9, v10;
    uint32_t v4, v6, v11, v18, v19;
    struct s_144a58a50_33 *v5, *v13;
    struct s_140b9f420_0 *v7;
    struct s_144a58a50_34 *v8;
    struct s_144a58a50_36 *v12;
    uint64_t v14, v15;
    void *v16, *v17;
    struct s_141c97f30_0 *v20;

    v1 = (struct s_144a58a50_32 *)a1->f0x10_64;
    v2 = a1->f0x320_8;
    if (v2 != 0) {
        v3 = 0;
    } else {
        v4 = a1->f0x530_32;
        if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0) {
            if ((uint8_t)sub_141b6f430(a1->f0x548_32) == 0) {
                v3 = 0;
                goto L_b6;
            }
        }
        v5 = (struct s_144a58a50_33 *)a1->f0x300_64;
        if (v5 == NULL) {
            v3 = 0;
        } else {
            v3 = (v5->f0x8_32 & ((uint32_t)(v4 == 2) + 1)) != 0;
        }
    }
L_b6:
    v6 = v1->f0x9c_32;
    if (a1->f0x3f8_8 != 1) {
        v7 = (struct s_140b9f420_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v6))) + 48))), 0);
        sub_140b9f420(v7, ((struct s_14020d810_34 *)(a1->f0x2c0_64)), *(uint32_u *)&g_14a02debc, (uint32_t)v3 << 5, v3 == 0 ? (uint32_t)0 : 0x9746f072, 0);
    } else {
        v8 = (struct s_144a58a50_34 *)sub_144dd7540(v6);
        if (v8 == NULL) {
            v9 = 0;
            v10 = 0;
        } else {
            v11 = v8->f0x10_32;
            v9 = (v8->f0x898_64 != 0) & ((uint8_t)v11 >> 5);
            v10 = (v8->f0x8e8_64 != 0) & (uint8_t)(v11 >> 11);
        }
        v12 = (struct s_144a58a50_36 *)sub_144f3a1d0(v6);
        if (v12 != NULL) {
            sub_1405fdc10(((struct s_1400016d0_33 *)(v12->f0x1420_64)));
        }
        v13 = (struct s_144a58a50_33 *)a1->f0x300_64;
        v14 = ((uint64_t)(sub_144a55930(v6, v2, v13)));
        v15 = ((uint64_t)(sub_144a55930(v6, v2, v13)));
        if (__builtin_expect(!!(v9 == 0), 0)) {
            if (v10 == 0) {
                v16 = (void *)(v14 + 24);
                v17 = (void *)(v15 + 20);
            } else {
                v17 = (void *)(((char *)(sub_144a55930(v6, v2, v13))) + 40);
                v16 = (void *)(((char *)(sub_144a55930(v6, v2, v13))) + 44);
            }
        } else {
            v16 = (void *)(v15 + 36);
            v17 = (void *)(v14 + 32);
        }
        if (v3 == 0) {
            v18 = 0;
            v19 = 0;
        } else {
            v18 = *(uint32_u *)v16;
            v19 = *(uint32_u *)v17;
        }
        v20 = (struct s_141c97f30_0 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v6))) + 48))), 0);
        sub_141c97f30(v20, ((struct s_14020d810_34 *)(a1->f0x2c0_64)), *(uint32_u *)&g_14a02debc, (uint32_t)v3 << 2, v19, 0, v18);
    }
    return;
}

int8_t sub_144a58c50(struct class_1466cc0d0 *a1)
{
    struct class_14633aab0 *v1;
    struct s_1403854c0_0 *v2;
    uint32_t v3, v5, v8;
    void *v4;
    struct s_140747fe0_1 *v6;
    uint64_t v7;
    struct s_140747fe0_1 *v9;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct class_14633aab0 *)a1->f0x2c0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1403854c0_0 *)sub_142bcbc90(((void *)(v1->f0x188_64)), v1->f0x190_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x530_32;
    v4 = ((char *)((void *)a1)) + 624;
    if (v3 != 2) {
        if (a1->f0x4a0_32 == 0 || a1->f0x4b8_32 == 0 || a1->f0x4e8_32 == 0) {
            return 0;
        }
        if (v3 == 0) {
            v5 = a1->f0x4d0_32;
            if (v5 != 0) {
                local_20 = v5;
                v6 = (struct s_140747fe0_1 *)sub_1403854c0(v2, &local_20);
                if (v6 == NULL) {
                    return 0;
                }
                sub_142bcbfc0(((struct class_14633ab50 *)(v4)), ((void *)(&g_1466cc0c8)), v6);
                sub_140747fe0(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 520)), v6);
            }
        }
        if ((uint8_t)sub_144a58fd0(a1, v2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144a59030(a1, v2) == 0) {
            return 0;
        }
        v7 = sub_144a59090(a1, v2);
        if ((uint8_t)v7 == 0) {
            return 0;
        }
    } else {
        v8 = a1->f0x500_32;
        if (v8 == 0) {
            return 0;
        }
        local_1c = v8;
        v9 = (struct s_140747fe0_1 *)sub_1403854c0(v2, &local_1c);
        if (v9 == NULL) {
            return 0;
        }
        sub_142bcbfc0(((struct class_14633ab50 *)(v4)), ((void *)(&g_1466cc0b8)), v9);
        ((void (*)(FD_ANYARGS))sub_140747fe0)(((char *)((void *)a1)) + 440, v9,   &v7);
    }
    return 1;
}

void sub_144a58db0(struct class_1466cc0d0 *a1)
{
    struct s_144a58db0_33 *v1;
    uint128_t v2, v8;
    struct s_144a58db0_32 *v3;
    uint32_t v4, v6;
    void *v5;
    float v7;

    if ((uint8_t)sub_141b6f430(a1->f0x548_32) == 0) {
        v1 = (struct s_144a58db0_33 *)a1->f0x300_64;
        if (v1 == NULL || (v1->f0x9_8 & 0x20) == 0) {
            v2 = 0x3f800000;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144a58f40)(a1->f0x10_64, v1,   &v2);
        }
    } else {
        v3 = (struct s_144a58db0_32 *)a1->f0x10_64;
        v4 = v3->f0x9c_32;
        v5 = (void *)sub_1451585e0(v4);
        if (v5 == NULL) {
            v6 = v4;
            v7 = 1.0f;
        } else {
            v8 = sub_145158630(v5, 10, 0);
            v6 = v3->f0x9c_32;
            v7 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0xbedb6db8, as_u32(f32_fma(f32_min_x86(0.7f, as_f32((uint32_t)v8)), -0.42857146f, 1.0f)), 0, 32)));
            v3 = (struct s_144a58db0_32 *)a1->f0x10_64;
        }
        if ((uint8_t)sub_14203acb0(v6) != 0) {
            v7 = v7 * 0.6f;
        }
        v2 = insert128(0x3f000000, as_u32(f32_max_x86(0.5f, v7 * as_f32((uint32_t)sub_144a58ec0(v3, a1->f0xd8_32)))), 0, 32);
    }
    sub_14042fa70(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0x8e3d4d2e, v2); return;
}

float sub_144a58ec0(struct s_144a58470_0 *a1, float a2)
{
    float v1, v2, v3, v4;
    uint32_t v5;

    v1 = as_f32((uint32_t)sub_144a58470(a1));
    if (v1 >= 0.0f) {
        v2 = v1 + -3.0f;
        v3 = (a2 - as_f32((uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(v1, v2)))) * 0.5f;
        v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        if (__builtin_expect(!!(!(v4 >= 0.0f)), 0)) {
            v5 = 0x3f800000;
        } else {
            v5 = as_u32(f32_fma(v4, -0.25f, 1.0f));
        }
    } else {
        v5 = 0x3f800000;
    }
    return as_f32(v5);
}

__regs_t sub_144a58f40(void *a1, struct s_144a58f40_1 *a2)
{
    uint64_t rax;
    uint128_t v1, v3;
    struct s_144a58f40_32 *v2;
    float v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = (struct s_144a58f40_32 *)a2->f0x140_64;
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            local_48 = *(uint128_t *)(((char *)(a1)) + 112);
            sub_144dc3790(&local_48, &local_38);
            local_58 = local_38;
            rax = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142440ca0)(&local_58,   &v3)));
            if (!(as_f32((uint32_t)v3) > 0.1f)) {
                v1 = 0x3f800000;
            } else {
                v4 = as_f32((uint32_t)v3) / v2->f0x0_f32;
                v5 = v2->f0x4_f32;
                v1 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v2->f0x8_f32, v4)));
            }
        }
    }
    return __regs(  rax,   v1);
}

int8_t sub_144a58fd0(struct class_1466cc0d0 *a1, struct s_1403854c0_0 *a2)
{
    struct s_140747fe0_1 *v1;
    uint32_t local_14;

    local_14 = a1->f0x4a0_32;
    v1 = (struct s_140747fe0_1 *)sub_1403854c0(a2, &local_14);
    if (v1 != NULL) {
        sub_142bcbfc0(((struct class_14633ab50 *)(((char *)((void *)a1)) + 624)), ((void *)(&g_1466cc0bc)), v1);
        sub_140747fe0(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 440)), v1);
    }
    return v1 != NULL;
}

int8_t sub_144a59030(struct class_1466cc0d0 *a1, struct s_1403854c0_0 *a2)
{
    struct s_140747fe0_1 *v1;
    uint32_t local_14;

    local_14 = a1->f0x4b8_32;
    v1 = (struct s_140747fe0_1 *)sub_1403854c0(a2, &local_14);
    if (v1 != NULL) {
        sub_142bcbfc0(((struct class_14633ab50 *)(((char *)((void *)a1)) + 624)), ((void *)(&g_1466cc0c0)), v1);
        sub_140747fe0(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 480)), v1);
    }
    return v1 != NULL;
}

int8_t sub_144a59090(struct class_1466cc0d0 *a1, struct s_1403854c0_0 *a2)
{
    struct s_140747fe0_1 *v1;
    uint32_t local_14;

    local_14 = a1->f0x4e8_32;
    v1 = (struct s_140747fe0_1 *)sub_1403854c0(a2, &local_14);
    if (v1 != NULL) {
        sub_142bcbfc0(((struct class_14633ab50 *)(((char *)((void *)a1)) + 624)), ((void *)(&g_1466cc0c4)), v1);
        sub_140747fe0(((struct s_140747fe0_0 *)(((char *)((void *)a1)) + 560)), v1);
    }
    return v1 != NULL;
}

int32_t sub_144a590f0(struct class_1466cc0d0 *a1)
{
    struct s_144a590f0_32 *v1;
    struct s_14362f620_2 *v2;
    uint32_t v3, v7, v8, v10, v11, v12, v13, v18, v20;
    uint64_t v4, v5, v19, v21;
    struct s_144a590f0_33 *v6;
    struct s_144a590f0_34 *v9;
    struct s_144a590f0_35 *v14;
    uint8_t v15, v17;
    uint16_t v16;
    uint32_t local_24;

    v1 = (struct s_144a590f0_32 *)a1->f0x10_64;
    local_24 = 0xffffffff;
    v2 = (struct s_14362f620_2 *)a1->f0x2f8_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = a1->f0x3c8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    v9 = (struct s_144a590f0_34 *)sub_14362f620(v1, v5, v2, ((uint64_t)(&local_24)));
    a1->f0x300_64 = (uint64_t)v9;
    if (v9 == NULL) {
        return 0;
    }
    v10 = local_24;
    v11 = a1->f0x488_32;
    if (v10 == -1) {
        v12 = 0xffffffff;
    } else {
        v12 = v10;
    }
    if (v11 != v10) {
        a1->f0x488_32 = v12;
    }
    v13 = v1->f0x9c_32;
    v14 = (struct s_144a590f0_35 *)sub_144dd7540(v13);
    if (v14 == NULL) {
        v15 = 1;
    } else {
        v16 = v14->f0x10_32;
        if (((uint8_t)v16 & 0x20) == 0 || v14->f0x898_64 == 0) {
            v15 = (v14->f0x8e8_64 == 0) | !((v16 >> 11) & 1);
        } else {
            v15 = 0;
        }
    }
    v17 = *(uint8_t *)(sub_144e59150(v13) + 43);
    v18 = a1->f0x530_32;
    if (v18 == 0) {
        a1->f0x320_8 = 0;
        v19 = 0;
    } else {
        if ((v9->f0x9_8 & 2) == 0) {
            v19 = 0;
        } else {
            v19 = v9->f0x38_64 == 0 ? 0 : (uint32_t)v15;
        }
        a1->f0x320_8 = v19;
        if (v18 == 2) {
            v20 = *(uint32_u *)(((char *)((void *)v9)) + ((uint64_t)((v17 & 8) == 0) << 2) + 16);
            goto L_b22;
        }
    }
    v21 = (v17 & 8) == 0;
    v20 = *(uint32_u *)(((char *)(sub_144a55930(*(uint32_u *)(a1->f0x10_64 + 156), v19, v9))) + (v21 << 2) + 8);
L_b22:
    if (a1->f0x518_32 != v20) {
        a1->f0x518_32 = v20;
    }
    if (v20 != 0) {
        return sub_144a592c0(a1);
    }
    return 0;
}

int8_t sub_144a592b0(uint32_t a1)
{
    return sub_141b6f430(a1);
}

int8_t sub_144a592c0(struct class_1466cc0d0 *a1)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    struct s_144a592c0_32 *v4;
    uint32_t local_14;

    if (a1->f0x530_32 != 2) {
        if ((uint8_t)sub_144a55cb0(a1) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144a59390(a1) == 0) {
            return 0;
        }
        v1 = a1->f0x548_32;
        if ((uint8_t)sub_141b6f430(v1) == 0) {
            v2 = v1;
        } else {
            sub_144a59450(a1);
            v2 = a1->f0x548_32;
        }
        if ((uint8_t)sub_141b6f430(v2) == 0) {
            if ((uint8_t)sub_144a594d0(a1) == 0) {
                return 0;
            }
        }
        v3 = sub_144a59590(a1);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    } else {
        local_14 = 0;
        v4 = (struct s_144a592c0_32 *)a1->f0x300_64;
        if ((uint8_t)sub_144a55f40(a1->f0x518_32, ((void *)(v4->f0x28_64)), v4->f0x30_16, v4->f0x20_32, v4->f0x1c_32, ((uint64_t)(&local_14))) == 0) {
            return 0;
        }
        v5 = local_14;
        if (a1->f0x500_32 == v5) {
            v3 = v5;
        } else {
            a1->f0x500_32 = v5;
            v3 = v5;
        }
    }
    return 1;
}

int8_t sub_144a59390(struct class_1466cc0d0 *a1)
{
    struct s_144a55930_2 *v1;
    uint8_t v2;
    uint32_t v3, v4, v8;
    uint128_t v5;
    struct s_144a59390_35 *v6;
    uint64_t v7;
    uint32_t local_3c;

    local_3c = 0;
    if (a1->f0x4a0_32 != 0) {
        a1->f0x4a0_32 = 0;
    }
    v1 = (struct s_144a55930_2 *)a1->f0x300_64;
    v2 = a1->f0x320_8;
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = *(uint32_u *)(((char *)(sub_144a55930(v3, v2, v1))) + 48);
    v5 = *(uint32_u *)(((char *)(sub_144a55930(v3, v2, v1))) + 52);
    v6 = (struct s_144a59390_35 *)sub_144a55930(v3, v2, v1);
    v7 = sub_144a55f40(a1->f0x518_32, ((void *)(v6->f0x38_64)), v6->f0x40_16, v5, v4, ((uint64_t)(&local_3c)));
    if ((uint8_t)v7 != 0) {
        v8 = local_3c;
        if (a1->f0x4a0_32 != v8) {
            a1->f0x4a0_32 = v8;
        }
    }
    return v7;
}

int32_t sub_144a59450(struct class_1466cc0d0 *a1)
{
    uint32_t v1, v4;
    struct s_14362f510_0 *v2;
    struct s_144a59450_32 *v3;
    struct s_144a59450_33 *v5;

    if (a1->f0x4b8_32 != 0) {
        a1->f0x4b8_32 = 0;
    }
    v1 = a1->f0x35c_32;
    v2 = (struct s_14362f510_0 *)a1->f0x300_64;
    v3 = (struct s_144a59450_32 *)a1->f0x10_64;
    if (v1 == -1) {
        v4 = *(uint32_u *)(((char *)(sub_144a55930(v3->f0x9c_32, a1->f0x320_8, v2))) + 72);
    } else {
        v5 = (struct s_144a59450_33 *)sub_14362f550(v3, v2, v1);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = v5->f0x8_32;
        }
    }
    if (a1->f0x4b8_32 != v4) {
        a1->f0x4b8_32 = v4;
    }
    return v4;
}

int8_t sub_144a594d0(struct class_1466cc0d0 *a1)
{
    struct s_144a55930_2 *v1;
    uint8_t v2;
    uint32_t v3, v4, v8;
    uint128_t v5;
    struct s_144a594d0_35 *v6;
    uint64_t v7;
    uint32_t local_3c;

    local_3c = 0;
    if (a1->f0x4b8_32 != 0) {
        a1->f0x4b8_32 = 0;
    }
    v1 = (struct s_144a55930_2 *)a1->f0x300_64;
    v2 = a1->f0x320_8;
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = *(uint32_u *)(((char *)(sub_144a55930(v3, v2, v1))) + 72);
    v5 = *(uint32_u *)(((char *)(sub_144a55930(v3, v2, v1))) + 76);
    v6 = (struct s_144a594d0_35 *)sub_144a55930(v3, v2, v1);
    v7 = sub_144a55f40(a1->f0x518_32, ((void *)(v6->f0x50_64)), v6->f0x58_16, v5, v4, ((uint64_t)(&local_3c)));
    if ((uint8_t)v7 != 0) {
        v8 = local_3c;
        if (a1->f0x4b8_32 != v8) {
            a1->f0x4b8_32 = v8;
        }
    }
    return v7;
}

int8_t sub_144a59590(struct class_1466cc0d0 *a1)
{
    struct s_144a55930_2 *v1;
    uint8_t v2;
    uint32_t v3, v4, v8;
    uint128_t v5;
    struct s_144a59590_35 *v6;
    uint64_t v7;
    uint32_t local_3c;

    local_3c = 0;
    if (a1->f0x4e8_32 != 0) {
        a1->f0x4e8_32 = 0;
    }
    v1 = (struct s_144a55930_2 *)a1->f0x300_64;
    v2 = a1->f0x320_8;
    v3 = *(uint32_u *)(a1->f0x10_64 + 156);
    v4 = *(uint32_u *)(((char *)(sub_144a55930(v3, v2, v1))) + 128);
    v5 = *(uint32_u *)(((char *)(sub_144a55930(v3, v2, v1))) + 132);
    v6 = (struct s_144a59590_35 *)sub_144a55930(v3, v2, v1);
    v7 = sub_144a55f40(a1->f0x518_32, ((void *)(v6->f0x88_64)), v6->f0x90_16, v5, v4, ((uint64_t)(&local_3c)));
    if ((uint8_t)v7 != 0) {
        v8 = local_3c;
        if (a1->f0x4e8_32 != v8) {
            a1->f0x4e8_32 = v8;
        }
    }
    return v7;
}

void sub_144a59660(struct class_1466cc0d0 *a1)
{
    uint8_t v1;
    struct s_144a59660_32 *v2;
    uint32_t v3, v10, v12, v13;
    struct s_144a59660_33 *v4;
    struct s_144a59660_35 *v5;
    uint16_t v6;
    struct s_144a59660_36 *v7;
    bool v8, v14;
    struct s_144a59660_37 *v9;
    struct s_144a59660_38 *v11;
    struct class_14633aab0 *v15;

    v1 = 1;
    if (a1->f0x366_8 == 0 && a1->f0x365_8 == 0) {
        v1 = a1->f0x360_32 != a1->f0x35c_32;
    }
    v2 = (struct s_144a59660_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_144a59660_33 *)sub_144e371c0(v3);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        if (v1 != 0) goto L_b8;
    } else if ((((v4->f0x63_8 >> 1) | v1) & 1) != 0) goto L_b5;
    v5 = (struct s_144a59660_35 *)sub_144dd7540(v3);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x10_32;
    v7 = (struct s_144a59660_36 *)v5->f0x8e8_64;
    v8 = !((v6 >> 11) & 1);
    if (__builtin_expect(!!(((uint8_t)v6 & 0x20) == 0), 0)) {
        v9 = NULL;
    } else {
        v9 = (struct s_144a59660_37 *)v5->f0x898_64;
    }
    if (__builtin_expect(!!((v8 | (v7 == NULL)) == 0), 0)) {
        v10 = *(uint32_u *)(((char *)(sub_144f03110(v7->f0x9c_32))) + 80);
        if (v10 == 0x1ffff) goto L_b5;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) goto L_b5;
        if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto L_b5;
        v14 = (uint64_t)v2 == v12 * v11->f0x8_32 + v11->f0x0_64;
    } else {
        if (v9 == NULL) goto L_b5;
        v14 = sub_144eb3750(v9->f0x9c_32) == (uint64_t)v2;
    }
    v15 = (struct class_14633aab0 *)a1->f0x2c0_64;
    if (((v15 == NULL) | !v14) == 0) {
        if ((((uint8_t)sub_144a5a880(a1, sub_1401880c0(v15, 0x3b06df8c, 0)) | v1) & 1) != 0) goto L_b8;
        return;
    }
L_b5:
    if (v1 == 0) {
        return;
    }
L_b8:
    *(uint8_t *)(((char *)(sub_144e371c0(v2->f0x9c_32))) + 98) = 1;
    return;
}

void sub_144a597d0(struct class_1466cc0d0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        a1->f0x324_64 = 0xbf800000bf800000;
    }
    a1->f0x32c_64 = 0xbf800000bf800000;
    a1->f0x334_64 = 0xffffffffbf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 828) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 836) = 0xbf800000bf800000;
    return;
}

void sub_144a59810(struct class_1466cc0d0 *a1, struct s_14362e1c0_1 *a2)
{
    sub_144a56b80(a1);
    if (a2 != NULL && (a1->f0x3b0_8 & 0x20) != 0) {
        sub_14362e1c0(((struct s_14362d430_0 *)(((char *)((void *)a1)) + 368)), a2);
    }
    sub_144a5a290(a1); return;
}

void sub_144a59850(struct class_1466cc0d0 *a1)
{
    struct s_144a59850_32 *v1;
    struct class_14633aab0 *v2;
    uint64_t v3, v10, v17, v19, v23;
    struct s_144a59850_34 *v4;
    struct s_144a59850_35 *v5;
    int32_t v6, v7, v8, v9, v25, v26;
    void *v11, *v20, *v24;
    struct s_144a59850_36 *v12;
    struct s_144a59850_33 *v13;
    uint32_t v14, v15, v18, v21, v22;
    struct s_144a59850_37 *v16;
    uint8_t local_78[44];

    if (a1->f0x320_8 != 1) {
        return;
    }
    v1 = (struct s_144a59850_32 *)a1->f0x300_64;
    if (v1 == NULL) {
        return;
    }
    if (*(int32_u *)(v1->f0x38_64 + 168) < 1) {
        return;
    }
    v2 = (struct class_14633aab0 *)a1->f0x2c0_64;
    if (v2 == NULL) {
        return;
    }
    a1->f0x264_32 = 0;
    v3 = a1->f0x268_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        v2 = (struct class_14633aab0 *)a1->f0x2c0_64;
    }
    a1->f0x268_64 = 0;
    a1->f0x260_32 = 0;
    v4 = (struct s_144a59850_34 *)sub_1402019d0(v2, 0x5d688e8);
    if (v4 == NULL) {
        return;
    }
    *(uint64_u *)local_78 = v4->f0x40_64;
    *(uint64_u *)&local_78[8] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[32] = 0x3f80000000000000;
    *(uint32_u *)&local_78[40] = 0x7ea9dfc4;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_78)));
    v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
    v6 = *(uint32_u *)&local_78[8];
    v7 = v5->f0x1c_32 & 0x7fffffff;
    if (((v6 >= v7) | (v6 < *(int32_u *)&local_78[16])) != 0) {
        return;
    }
    v8 = v6;
    v9 = v7;
    do {
        v10 = v5->f0x20_64;
        if (v10 == 1 || v10 == 0xffffffffffffffe0 - (uint64_t)v5) break;
        v11 = ((char *)((void *)v5)) + 32 + v10 + (uint64_t)(uint32_t)((int32_t)(v8 + *(uint32_u *)&local_78[12]) % v9) * 80;
        v12 = (struct s_144a59850_36 *)sub_144d9e2f0(((struct s_1400525e0_35 *)(v11)), 0x7ea9dfc4);
        if (v12 != NULL) {
            if (v12->f0x4_8 == 12) {
                v13 = ((struct s_144a56030_33 *)(*(ptr_u *)(a1->f0x300_64 + 56)));
                v14 = v13->f0xa0_32;
                if (v14 != 0) {
                    v15 = v12->f0x8_32;
                    v16 = ((struct s_144a59850_37 *)(*(ptr_u *)(v13->f0x98_64 + ((uint64_t)(v15 % v14) << 3))));
                    for (; v16 != NULL; v16 = ((struct s_144a59850_37 *)(v16->f0x10_64))) {
                        if (v15 != v16->f0x0_32) continue;
                        v17 = *(uint64_u *)(((char *)(v11)) + 72);
                        v18 = a1->f0x264_32;
                        if (v18 != a1->f0x260_32) {
                            v19 = v18;
                            v20 = (void *)a1->f0x268_64;
                        } else {
                            v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                            v20 = (void *)sub_144d9c140(4, ((uint64_t)v21 << 2) + ((uint64_t)v21 << 3));
                            v22 = a1->f0x264_32;
                            if (v22 != 0) {
                                memcpy(v20, ((void *)(a1->f0x268_64)), ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3));
                            }
                            v23 = a1->f0x268_64;
                            if (v23 != 0) {
                                sub_144d9c130(v23);
                            }
                            a1->f0x268_64 = (uint64_t)v20;
                            a1->f0x260_32 = v21;
                            v19 = a1->f0x264_32;
                        }
                        a1->f0x264_32 = v19 + 1;
                        v24 = ((char *)(v20)) + (uint64_t)(uint32_t)v19 * 12;
                        *(uint32_u *)v24 = v15;
                        *(uint64_u *)(((char *)(v24)) + 4) = v17;
                        break;
                    }
                }
            }
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_78)));
        v25 = *(uint32_u *)&local_78[8];
        if (v25 < *(int32_u *)&local_78[16]) break;
        v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
        v26 = v5->f0x1c_32 & 0x7fffffff;
        v8 = v25;
        v9 = v26;
    } while (v8 < v9);
    return;
}

void sub_144a59ae0(struct s_144a59ae0_0 *a1)
{
    struct s_1402019d0_0 *v1;
    struct s_144a59ae0_32 *v2;
    struct s_144a59ae0_33 *v3;
    uint32_t v4, v5, v8, v9, v11, v15, v18, v19, v24, v25, v26, v30, v31, v33;
    uint64_t v6, v7, v10, v13, v20, v21, v23, v28, v36, v37, v38, v44;
    struct s_144a59ae0_34 *v12;
    bool v14, v29;
    struct s_144a59ae0_35 *v16;
    float v17;
    void *v22;
    struct s_144a59ae0_36 *v27;
    struct s_144a59ae0_37 *v32;
    int64_t v34, v35, v42, v43;
    struct s_144a59ae0_38 *v39;
    int32_t v40, v41;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[64];

    v1 = (struct s_1402019d0_0 *)a1->f0x2c0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144a59ae0_32 *)sub_1402019d0(v1, 0x5d688e8);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144a59ae0_33 *)v2->f0x40_64;
    *(uint64_u *)&local_a8[32] = 0x3f80000000000000;
    *(ptr_u *)local_a8 = v3;
    *(uint64_u *)&local_a8[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_a8[48] = 0x228b6ea;
    v4 = v3->f0x1c_32;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    v5 = v4 & 0x7fffffff;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        *(uint64_u *)&local_a8[56] = v5;
        local_b0 = (uint64_t)a1;
        local_b8 = (uint64_t)v2;
        v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = (int32_t)(v7 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f);
            if ((v11 & v8) == 0) {
                v12 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a8));
                v13 = v12->f0x20_64;
                v14 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a8)), ((struct s_1400525e0_35 *)((v13 != 1 ? v13 + (uint64_t)v12 + 32 : 0) + v10))) != 0;
                if (v14) {
                    v15 = v11;
                } else {
                    v15 = 0;
                }
                if (v14) break;
                v8 = v8 | v11;
                v9 = v9 | v15;
            } else if ((v11 & v9) != 0) break;
            v10 = v10 + 80;
            if (v6 == v10) {
                v7 = *(uint64_u *)&local_a8[56];
                break;
            }
            v7 = v7 + 1;
        }
        v16 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
        v17 = *(float_u *)&local_a8[32];
        v18 = v16->f0x1c_32;
        *(uint32_u *)&local_a8[16] = v7;
        v19 = v18 & 0x7fffffff;
        if (!(v17 > 0.0f)) {
            a1 = (struct s_144a59ae0_0 *)local_b0;
            v2 = (struct s_144a59ae0_32 *)local_b8;
            v20 = 0;
        } else {
            a1 = (struct s_144a59ae0_0 *)local_b0;
            v2 = (struct s_144a59ae0_32 *)local_b8;
            if (v19 == 0) goto L_b32;
            v21 = v16->f0x20_64;
            v22 = (void *)((v21 == 1 ? 0 : v21 + (uint64_t)v16 + 32) + 72);
            v20 = 0;
            while (!(*(float_u *)v22 >= v17)) {
                v20 = v20 + 1;
                if (v19 == v20) {
                    v20 = 0;
                    break;
                }
                v22 = ((char *)(v22)) + 80;
            }
        }
        *(uint32_u *)&local_a8[12] = v20;
        *(uint32_u *)&local_a8[8] = 0xffffffff;
        *(uint32_u *)&local_a8[28] = 0;
        *(uint64_u *)&local_a8[20] = 0xffffffff;
        if (v19 != 0) {
            v23 = 0;
            v24 = 0;
            v25 = 0;
            for (;;) {
                v26 = (int32_t)(v23 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v23 & 0x1f);
                if ((v26 & v24) == 0) {
                    v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_a8));
                    v28 = v27->f0x20_64;
                    v29 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_a8)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v20 + v23) % v19) * 80 + (v28 != 1 ? v28 + (uint64_t)v27 + 32 : 0)))) != 0;
                    v30 = v29 ? v26 : 0;
                    if (v29) break;
                    v24 = v24 | v26;
                    v25 = v25 | v30;
                } else if ((v26 & v25) != 0) break;
                v31 = (uint32_t)v23 + 1;
                if (__builtin_expect(!!(v19 == v31), 1)) {
                    v23 = v19;
                    break;
                }
                v23 = v31;
            }
            v32 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
            a1 = (struct s_144a59ae0_0 *)local_b0;
            v2 = (struct s_144a59ae0_32 *)local_b8;
            v33 = v32->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v23 < v33) {
                v34 = (int32_t)((uint32_t)v23 + *(uint32_u *)&local_a8[12]);
                v35 = v34 / v33;
                if ((int32_t)v35 != v35) __trap("de");
                v36 = (uint32_t)(v34 % v33);
                v37 = v32->f0x20_64;
                v38 = v37 != 1 ? v37 + (uint64_t)v32 + 32 : 0;
                if (v38 != 0) {
                    a1->f0x32c_32 = *(uint32_u *)(v38 + v36 * 80 + 72);
                    return;
                }
            }
        }
    }
L_b32:
    *(uint64_u *)local_a8 = v2->f0x40_64;
    *(uint64_u *)&local_a8[8] = 0xffffffff;
    *(uint64_u *)&local_a8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_a8[40] = 0x228b6ea;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_a8)));
    v39 = ((struct s_140014650_34 *)(*(ptr_u *)local_a8));
    v40 = *(uint32_u *)&local_a8[8];
    v41 = v39->f0x1c_32 & 0x7fffffff;
    if (((v40 >= *(int32_u *)&local_a8[16]) & (v40 < v41)) != 0) {
        v42 = (int32_t)(v40 + *(uint32_u *)&local_a8[12]);
        v43 = v42 / (uint32_t)v41;
        if ((int32_t)v43 != v43) __trap("de");
        v36 = (uint32_t)(v42 % (uint32_t)v41);
        v44 = v39->f0x20_64;
        v38 = v44 != 1 ? v44 + (uint64_t)v39 + 32 : 0;
        if (v38 != 0) {
            a1->f0x32c_32 = *(uint32_u *)(v38 + v36 * 80 + 72);
        }
    }
    return;
}

void sub_144a59e10(struct class_1466cc0d0 *a1, void *a2)
{
    struct s_144a59e10_32 *v1;
    uint64_t v2;
    struct s_1414eb7c0_0 *v3;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = (struct s_144a59e10_32 *)a1->f0x300_64;
    if (v1 == NULL || (int8_t)v1->f0x8_8 > -1) {
        return;
    }
    v2 = ((uint64_t)(sub_1406becf0()));
    if (v2 != 0) {
        v3 = (struct s_1414eb7c0_0 *)a1->f0x2f0_64;
        if (v3 != NULL) {
            sub_1414eb7c0(v3);
        }
        *(ptr_u *)local_38 = local_50;
        *(ptr_u *)&local_38[8] = (void *)sub_144a59fc0;
        *(ptr_u *)local_50 = a1;
        *(uint64_u *)&local_50[8] = v2;
        *(ptr_u *)&local_50[16] = a2;
        *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    return;
}

int32_t sub_144a59ea0(struct class_1466cc0d0 *a1, struct s_144a59ea0_1 *a2)
{
    uint128_t v1;
    struct s_14305f090_2 *v2;
    uint64_t v3, v4, v5, v6;
    uint32_t local_38;

    v1 = sub_1401880c0(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0x3b06df8c, 0);
    v2 = (struct s_14305f090_2 *)a1->f0x10_64;
    if (v2 == NULL) {
        v3 = a2->f0x40_64;
        local_38 = (uint32_t)a1->f0x3f8_8 ^ 3;
        v2 = NULL;
        v4 = 0x20000;
    } else {
        v5 = sub_14527f5c0(v2, 0, 0, 1);
        v3 = a2->f0x40_64;
        local_38 = (uint32_t)a1->f0x3f8_8 ^ 3;
        v4 = ((uint32_t)(uint8_t)v5 << 24) | 0x20000;
    }
    v6 = sub_14305f090(v3, v1, v2, v4, local_38);
    a1->f0x31f_8 = v6;
    return v6;
}

void sub_144a59f50(struct class_1466cc0d0 *a1)
{
    struct class_14633aab0 *v1;
    uint128_t v2;

    if (__builtin_expect(!!((a1->f0x3b0_8 & 0x20) != 0), 0)) {
        if (a1->f0x2f8_64 != 0) {
            v1 = (struct class_14633aab0 *)a1->f0x2c0_64;
            if (((v1 == NULL) | ((int32_t)(a1->f0xd0_32 << 7) < 67108864)) == 0) {
                v2 = sub_1401880c0(v1, 0x3b06df8c, 0);
                sub_14362ea80(((struct s_14362d430_0 *)(((char *)((void *)a1)) + 368)), v2); return;
            }
        }
    }
    return;
}

void sub_144a59fc0(struct s_144a59fc0_0 *a1)
{
    struct s_144a59fc0_32 *v1;
    struct s_144a59fc0_33 *v2, *v3;
    struct s_144a59fc0_34 *v4;
    uint32_t v5, v6, v12, v14, v15, v19, v27, v34;
    void *v7, *v9, *v16, *v30, *v31;
    uint64_t v8, v18, v20, v23, v24, v25, v28, v33;
    uint16_t v10, v11, v13, v35, v36;
    uint8_t v17, v29;
    bool v21, v26;
    struct s_144a59fc0_35 *v22;
    struct s_144a59fc0_36 *v32;

    if (a1->f0x8_64 == 0) {
        return;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = (struct s_144a59fc0_32 *)a1->f0x0_64;
    sub_145373ee0(&g_14a02e2e0, ((void *)("BLENDED_ANIMATED_SHAKE")));
    v2 = (struct s_144a59fc0_33 *)sub_1441667d0(((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_64);
    if (__builtin_expect(!!(v1->f0x2f0_64 == (uint64_t)v2), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v3 = (struct s_144a59fc0_33 *)v1->f0x2f0_64;
    if (v3 != NULL) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
        v5 = v1->f0x2e8_16;
        v6 = v4->f0x8_32;
        v7 = (void *)v4->f0x28_64;
        v8 = v4->f0x0_64;
        v9 = (void *)(((uint32_t)*(uint8_t *)(((char *)(v7)) + (v5 >> 3)) >> (v5 & 7)) & 1 ? v6 * v5 + v8 : 0);
        v10 = *(uint16_u *)(((char *)(v9)) + 8);
        if (v10 == 0xffff) {
            v11 = *(uint16_u *)(((char *)(v9)) + 10);
            v3->f0x8_16 = v11;
            v12 = v11;
        } else {
            v13 = *(uint16_u *)(((char *)(v9)) + 10);
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v7)) + ((uint32_t)v10 >> 3)) >> ((uint32_t)v10 & 7)) & 1 ? v6 * v10 + v8 : 0) + 10) = v13;
            v12 = v13;
        }
        if ((uint16_t)v12 != 0xffff) {
            v14 = (uint16_t)v12;
            *(uint16_u *)((((uint32_t)*(uint8_t *)(((char *)(v7)) + (v14 >> 3)) >> (v12 & 7)) & 1 ? v14 * v4->f0x8_32 + v4->f0x0_64 : 0) + 8) = v10;
        }
        v15 = ((uint64_t)v9 - v8) / v6;
        v16 = ((char *)(v7)) + (v15 >> 3);
        v17 = atomic_and8((uint64_t)v16, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v15 & 7)));
        v18 = v4->f0x20_64;
        v19 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        for (;;) {
            *(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v15) = v18;
            v20 = atomic_cas64((uint64_t)&v4->f0x20_64, v18, (v18 & 0xffffffff00000000) + v15 + 0x100000000);
            v21 = v18 == v20;
            if (v18 != v20) {
                v18 = v21 ? v18 : v20;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v9);
        }
    }
    v1->f0x2f0_64 = (uint64_t)v2;
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
    v23 = v22->f0x20_64;
    for (;;) {
        if ((uint32_t)v23 == -2) break;
        v24 = *(uint32_u *)(v22->f0x0_64 + v22->f0x8_32 * (uint32_t)v23) | (v23 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v24);
        v26 = v23 == v25;
        if (v23 == v25) {
            v27 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v28 = v22->f0x28_64 + ((uint32_t)v23 >> 3);
            v29 = atomic_or8(v28, (uint8_t)((uint32_t)1 << ((uint8_t)v23 & 7)));
            v30 = (void *)v22->f0x0_64;
            if (v30 == NULL) break;
            v31 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
            if (v22->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v22, v31, 1);
            }
            sub_1450cb0c0(((struct s_140123730_33 *)(v31)), ((char *)((void *)v1)) + 752, v2->f0x8_16);
            v32 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
            v33 = v32->f0x0_64;
            v34 = v32->f0x8_32;
            v35 = ((uint64_t)v31 - v33) / v34;
            v36 = v2->f0x8_16;
            if (v36 != 0xffff) {
                *(uint16_u *)((((uint32_t)*(uint8_t *)(v32->f0x28_64 + ((uint32_t)v36 >> 3)) >> ((uint32_t)v36 & 7)) & 1 ? v33 + v34 * v36 : 0) + 8) = v35;
            }
            v2->f0x8_16 = v35;
            v1->f0x2e8_16 = v35;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
        }
        v23 = v26 ? v23 : v25;
    }
    __trap("bp");
}

void sub_144a5a290(struct class_1466cc0d0 *a1)
{
    struct class_14633aab0 *v1;
    struct s_144a5a290_32 *v2;
    struct s_144a5a290_33 *v3, *v47;
    uint32_t v4, v5, v8, v9, v11, v15, v18, v19, v24, v25, v26, v30, v31, v33, v48, v49, v52, v53, v55,
        v59, v62, v63, v68, v69, v70, v74, v75, v77;
    uint64_t v6, v7, v10, v13, v20, v21, v23, v28, v36, v37, v38, v44, v45, v46, v50, v51, v54, v57, v64,
        v65, v67, v72, v80, v81, v82, v89;
    struct s_144a5a290_34 *v12;
    bool v14, v29, v58, v73;
    struct s_144a5a290_35 *v16;
    float v17, v61;
    void *v22, *v66;
    struct s_144a5a290_36 *v27;
    struct s_144a5a290_37 *v32;
    int64_t v34, v35, v42, v43, v78, v79, v87, v88;
    struct s_144a5a290_38 *v39;
    int32_t v40, v41, v85, v86;
    struct s_144a5a290_39 *v56;
    struct s_144a5a290_40 *v60;
    struct s_144a5a290_41 *v71;
    struct s_144a5a290_42 *v76;
    struct class_1466cc0d0 *v83;
    struct s_144a5a290_43 *v84;
    uint64_t local_b8;
    uint8_t local_b0[72];

    v1 = (struct class_14633aab0 *)a1->f0x2c0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144a5a290_32 *)sub_1402019d0(v1, 0x5d688e8);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144a5a290_33 *)v2->f0x40_64;
    *(ptr_u *)&local_b0[64] = a1;
    local_b8 = (uint64_t)v2;
    *(ptr_u *)local_b0 = v3;
    *(uint64_u *)&local_b0[32] = 0x3f80000000000000;
    *(uint64_u *)&local_b0[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_b0[48] = 0x378a643b;
    v4 = v3->f0x1c_32;
    *(uint64_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[8] = 0xffffffff;
    *(uint64_u *)&local_b0[16] = 0xffffffffffffffff;
    v5 = v4 & 0x7fffffff;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        *(uint64_u *)&local_b0[56] = v5;
        v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = (int32_t)(v7 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v7 & 0x1f);
            if ((v11 & v8) == 0) {
                v12 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b0));
                v13 = v12->f0x20_64;
                v14 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b0)), ((struct s_1400525e0_35 *)((v13 != 1 ? v13 + (uint64_t)v12 + 32 : 0) + v10))) != 0;
                if (v14) {
                    v15 = v11;
                } else {
                    v15 = 0;
                }
                if (v14) break;
                v8 = v8 | v11;
                v9 = v9 | v15;
            } else if ((v11 & v9) != 0) break;
            v10 = v10 + 80;
            if (v6 == v10) {
                v7 = *(uint64_u *)&local_b0[56];
                break;
            }
            v7 = v7 + 1;
        }
        v16 = ((struct s_140014650_34 *)(*(ptr_u *)local_b0));
        v17 = *(float_u *)&local_b0[32];
        v18 = v16->f0x1c_32;
        *(uint32_u *)&local_b0[16] = v7;
        v19 = v18 & 0x7fffffff;
        if (!(v17 > 0.0f)) {
            v20 = 0;
            v2 = (struct s_144a5a290_32 *)local_b8;
        } else {
            v2 = (struct s_144a5a290_32 *)local_b8;
            if (v19 == 0) goto L_b31;
            v21 = v16->f0x20_64;
            v22 = (void *)((v21 == 1 ? 0 : v21 + (uint64_t)v16 + 32) + 72);
            v20 = 0;
            while (!(*(float_u *)v22 >= v17)) {
                v20 = v20 + 1;
                if (v19 == v20) {
                    v20 = 0;
                    break;
                }
                v22 = ((char *)(v22)) + 80;
            }
        }
        *(uint32_u *)&local_b0[12] = v20;
        *(uint32_u *)&local_b0[8] = 0xffffffff;
        *(uint32_u *)&local_b0[28] = 0;
        *(uint64_u *)&local_b0[20] = 0xffffffff;
        if (v19 != 0) {
            v23 = 0;
            v24 = 0;
            v25 = 0;
            for (;;) {
                v26 = (int32_t)(v23 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v23 & 0x1f);
                if ((v26 & v24) == 0) {
                    v27 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_b0));
                    v28 = v27->f0x20_64;
                    v29 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v20 + v23) % v19) * 80 + (v28 != 1 ? v28 + (uint64_t)v27 + 32 : 0)))) != 0;
                    v30 = v29 ? v26 : 0;
                    if (v29) break;
                    v24 = v24 | v26;
                    v25 = v25 | v30;
                } else if ((v26 & v25) != 0) break;
                v31 = (uint32_t)v23 + 1;
                if (__builtin_expect(!!(v19 == v31), 1)) {
                    v23 = v19;
                    break;
                }
                v23 = v31;
            }
            v32 = ((struct s_140014650_34 *)(*(ptr_u *)local_b0));
            v2 = (struct s_144a5a290_32 *)local_b8;
            v33 = v32->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v23 < v33) {
                v34 = (int32_t)((uint32_t)v23 + *(uint32_u *)&local_b0[12]);
                v35 = v34 / v33;
                if ((int32_t)v35 != v35) __trap("de");
                v36 = (uint32_t)(v34 % v33);
                v37 = v32->f0x20_64;
                v38 = v37 != 1 ? v37 + (uint64_t)v32 + 32 : 0;
                if (v38 != 0) {
                    *(uint64_u *)(*(uint64_u *)&local_b0[64] + 828) = *(uint64_u *)(v38 + v36 * 80 + 72);
                    goto L_b34;
                }
            }
        }
    }
L_b31:
    *(uint64_u *)local_b0 = v2->f0x40_64;
    *(uint64_u *)&local_b0[8] = 0xffffffff;
    *(uint64_u *)&local_b0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[32] = 0x3f80000000000000;
    *(uint32_u *)&local_b0[40] = 0x378a643b;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_b0)));
    v39 = ((struct s_140014650_34 *)(*(ptr_u *)local_b0));
    v40 = *(uint32_u *)&local_b0[8];
    v41 = v39->f0x1c_32 & 0x7fffffff;
    if (((v40 >= *(int32_u *)&local_b0[16]) & (v40 < v41)) != 0) {
        v42 = (int32_t)(v40 + *(uint32_u *)&local_b0[12]);
        v43 = v42 / (uint32_t)v41;
        if ((int32_t)v43 != v43) __trap("de");
        v44 = (uint32_t)(v42 % (uint32_t)v41);
        v45 = v39->f0x20_64;
        v46 = v45 != 1 ? v45 + (uint64_t)v39 + 32 : 0;
        if (v46 != 0) {
            *(uint64_u *)(*(uint64_u *)&local_b0[64] + 828) = *(uint64_u *)(v46 + v44 * 80 + 72);
        }
    }
L_b34:
    v47 = (struct s_144a5a290_33 *)v2->f0x40_64;
    *(ptr_u *)local_b0 = v47;
    *(uint64_u *)&local_b0[32] = 0x3f80000000000000;
    *(uint64_u *)&local_b0[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_b0[48] = 0x4f91bc1b;
    v48 = v47->f0x1c_32;
    *(uint64_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[8] = 0xffffffff;
    *(uint64_u *)&local_b0[16] = 0xffffffffffffffff;
    v49 = v48 & 0x7fffffff;
    if (__builtin_expect(!!(v49 != 0), 1)) {
        *(uint64_u *)&local_b0[56] = v49;
        v50 = ((uint64_t)v49 << 4) + ((uint64_t)v49 << 6);
        v51 = 0;
        v52 = 0;
        v53 = 0;
        v54 = 0;
        for (;;) {
            v55 = (int32_t)(v51 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v51 & 0x1f);
            if ((v55 & v52) == 0) {
                v56 = ((struct s_144a5a290_39 *)(*(ptr_u *)local_b0));
                v57 = v56->f0x20_64;
                v58 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b0)), ((struct s_1400525e0_35 *)((v57 != 1 ? v57 + (uint64_t)v56 + 32 : 0) + v54))) != 0;
                if (v58) {
                    v59 = v55;
                } else {
                    v59 = 0;
                }
                if (v58) break;
                v52 = v52 | v55;
                v53 = v53 | v59;
            } else if ((v55 & v53) != 0) break;
            v54 = v54 + 80;
            if (v50 == v54) {
                v51 = *(uint64_u *)&local_b0[56];
                break;
            }
            v51 = v51 + 1;
        }
        v60 = ((struct s_140014650_34 *)(*(ptr_u *)local_b0));
        v61 = *(float_u *)&local_b0[32];
        v62 = v60->f0x1c_32;
        *(uint32_u *)&local_b0[16] = v51;
        v63 = v62 & 0x7fffffff;
        if (!(v61 > 0.0f)) {
            v2 = (struct s_144a5a290_32 *)local_b8;
            v64 = 0;
        } else {
            v2 = (struct s_144a5a290_32 *)local_b8;
            if (v63 == 0) goto L_b65;
            v65 = v60->f0x20_64;
            v66 = (void *)((v65 == 1 ? 0 : v65 + (uint64_t)v60 + 32) + 72);
            v64 = 0;
            while (!(*(float_u *)v66 >= v61)) {
                v64 = v64 + 1;
                if (v63 == v64) {
                    v64 = 0;
                    break;
                }
                v66 = ((char *)(v66)) + 80;
            }
        }
        *(uint32_u *)&local_b0[12] = v64;
        *(uint32_u *)&local_b0[8] = 0xffffffff;
        *(uint32_u *)&local_b0[28] = 0;
        *(uint64_u *)&local_b0[20] = 0xffffffff;
        if (v63 != 0) {
            v67 = 0;
            v68 = 0;
            v69 = 0;
            for (;;) {
                v70 = (int32_t)(v67 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v67 & 0x1f);
                if ((v70 & v68) == 0) {
                    v71 = ((struct s_140014650_34 *)(*(ptr_u *)local_b0));
                    v72 = v71->f0x20_64;
                    v73 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_b0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v64 + v67) % v63) * 80 + (v72 != 1 ? v72 + (uint64_t)v71 + 32 : 0)))) != 0;
                    v74 = v73 ? v70 : 0;
                    if (v73) break;
                    v68 = v68 | v70;
                    v69 = v69 | v74;
                } else if ((v70 & v69) != 0) break;
                v75 = (uint32_t)v67 + 1;
                if (v63 == v75) {
                    v67 = v63;
                    break;
                }
                v67 = v75;
            }
            v76 = ((struct s_140014650_34 *)(*(ptr_u *)local_b0));
            v2 = (struct s_144a5a290_32 *)local_b8;
            v77 = v76->f0x1c_32 & 0x7fffffff;
            if ((uint32_t)v67 < v77) {
                v78 = (int32_t)((uint32_t)v67 + *(uint32_u *)&local_b0[12]);
                v79 = v78 / v77;
                if ((int32_t)v79 != v79) __trap("de");
                v80 = (uint32_t)(v78 % v77);
                v81 = v76->f0x20_64;
                v82 = v81 != 1 ? v81 + (uint64_t)v76 + 32 : 0;
                if (__builtin_expect(!!(v82 != 0), 1)) {
                    v83 = ((struct class_1466cc0d0 *)(*(ptr_u *)&local_b0[64]));
                    v83->f0x344_64 = *(uint64_u *)(v82 + v80 * 80 + 72);
                    return;
                }
            }
        }
    }
L_b65:
    *(uint64_u *)local_b0 = v2->f0x40_64;
    *(uint64_u *)&local_b0[8] = 0xffffffff;
    *(uint64_u *)&local_b0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[32] = 0x3f80000000000000;
    *(uint32_u *)&local_b0[40] = 0x4f91bc1b;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_b0)));
    v84 = ((struct s_140014650_34 *)(*(ptr_u *)local_b0));
    v85 = *(uint32_u *)&local_b0[8];
    v86 = v84->f0x1c_32 & 0x7fffffff;
    v83 = ((struct class_1466cc0d0 *)(*(ptr_u *)&local_b0[64]));
    if (((v85 >= *(int32_u *)&local_b0[16]) & (v85 < v86)) != 0) {
        v87 = (int32_t)(v85 + *(uint32_u *)&local_b0[12]);
        v88 = v87 / (uint32_t)v86;
        if ((int32_t)v88 != v88) __trap("de");
        v80 = (uint32_t)(v87 % (uint32_t)v86);
        v89 = v84->f0x20_64;
        v82 = v89 != 1 ? v89 + (uint64_t)v84 + 32 : 0;
        if (v82 != 0) {
            v83->f0x344_64 = *(uint64_u *)(v82 + v80 * 80 + 72);
        }
    }
    return;
}

int8_t sub_144a5a880(struct class_1466cc0d0 *a1, float a2)
{
    uint64_t rax;

    if (a1->f0x31d_8 != 1 || !(a2 > a1->f0x330_f32)) {
        if (a1->f0x31e_8 != 1 || !(a2 > a1->f0x334_f32)) {
            return 0;
        }
        a1->f0x31e_8 = 0;
        rax = 0;
    } else {
        a1->f0x31d_8 = 0;
    }
    return 1;
}
