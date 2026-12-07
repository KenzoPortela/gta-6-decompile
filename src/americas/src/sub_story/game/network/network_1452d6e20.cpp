#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d6e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"

uint64_t class_146628eb0::vf73()
{
    *(float_u *)&g_146d32290 = *(float_u *)&g_146d32290 + this->f0x5d8_f32;
    *(float_u *)&g_149e26078 = *(float_u *)&g_149e26078 + 1.0f;
    sub_1452d6f80(this);
    return sub_1452d6e70(this);
}

uint64_t sub_1452d6e70(struct class_146628eb0 *a1)
{
    uint32_t v1;
    struct s_144ec2da0_0 *v2;
    struct s_1452d6e70_33 *v3;
    uint64_t v4;
    struct s_144dd9c90_0 *v5;
    struct s_1452d6e70_34 *v6;
    float v7, v11;
    int32_t v8, v9;
    int8_t v10;
    bool v12, v14;
    uint8_t v13, v15, v16;

    v1 = *(uint32_u *)(a1->f0xb0_64 + 156);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (struct s_1452d6e70_33 *)sub_145056860(v1);
    if (v2 == NULL || v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (uint64_t)a1->vt->vf44__purecall;
    if (v4 != (uint64_t)sub_144e6da50) {
        v5 = (struct s_144dd9c90_0 *)((fn_t)v4)(a1);
    } else {
        v5 = ((struct class_146629d10 *)(((char *)((void *)a1)) + 432));
    }
    v6 = (struct s_1452d6e70_34 *)sub_144dd9c70(v5, 0x975ac445);
    if (v6 != NULL) {
        v7 = v6->f0x38cc_f32;
        v8 = v3->f0xd4_32;
        v9 = v3->f0xf8_32;
        v3 = (struct s_1452d6e70_33 *)sub_144fcf9d0(v2);
        v10 = a1->f0x680_8;
        v11 = a1->f0x5d8_f32;
        v12 = !(v7 > 0.0f);
        if (v12 || (uint8_t)(uint64_t)v3 != 0 || v8 >= v9 || !(0.0f > v11)) {
            if (v10 > -1) {
                return (uint64_t)v3;
            }
            v13 = v8 >= v9;
            v14 = v11 >= 0.0f;
            if (v12) {
                v3 = (struct s_1452d6e70_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v13);
            } else {
                v15 = v13 & v14;
                v3 = (struct s_1452d6e70_33 *)(((uint64_t)v3 & 0xffffffffffffff00) | v15);
                if (v15 == 0) {
                    return (uint64_t)v3;
                }
            }
            v16 = v10 & 0x7f;
        } else {
            v16 = v10 | 0x80;
        }
        a1->f0x680_8 = v16;
    } else {
        a1->f0x680_8 = a1->f0x680_8 & 0x7f;
        v3 = (struct s_1452d6e70_33 *)v6;
    }
    return (uint64_t)v3;
}

void sub_1452d6f80(struct class_146628eb0 *a1)
{
    struct s_1452d6f80_32 *v1;
    uint64_t v2, v15;
    uint8_t v3, v11;
    uint32_t v4;
    struct s_1452d6f80_33 *v5;
    struct s_1452d6f80_34 *v6;
    struct s_1452d6f80_35 *v7;
    float v8, v9, v14;
    struct s_144ec2da0_0 *v10;
    bool v12;
    struct s_1452d6f80_36 *v13;

    v1 = (struct s_1452d6f80_32 *)a1->f0xb0_64;
    if ((uint8_t)sub_1453b65a0(v1, 16) != 0 && (v1->f0xb4_32 & 0x3e) == 20) {
        if (((uint64_t (*)(FD_ANYARGS))sub_144eb3750)(v1->f0x9c_32, 16)   != 0) {
            v2 = sub_144ec3460(v1, 15);
            v1 = (struct s_1452d6f80_32 *)a1->f0xb0_64;
            v3 = (uint8_t)sub_1453b65a0(v1, 22);
            if ((((uint32_t)v2 == 0) | v3) != 0 || *(uint32_u *)&g_14abbef40 - (uint32_t)v2 >= 0x2711) {
                v4 = v1->f0x9c_32;
                v5 = (struct s_1452d6f80_33 *)((uint64_t (*)(FD_ANYARGS))sub_144e24670)(v4, 22);
                if (v5 != NULL && v5->f0x2fa8_f32 >= 0.3f && 0.7f >= v5->f0x2fa0_f32) {
                    v6 = (struct s_1452d6f80_34 *)((void * (*)(FD_ANYARGS))sub_1450572a0)(v4, 22);
                    if (v6 != NULL && (v6->f0x10_32 & 0xc) == 4) {
                        v7 = (struct s_1452d6f80_35 *)v6->f0xf0_64;
                        if (v7 == NULL) {
                            v8 = 0.0f;
                            v9 = 0.0f;
                        } else {
                            v8 = 9.549296f * v7->f0x74_f32;
                            v9 = 9.549296f * v7->f0x34_f32;
                        }
                        v10 = (struct s_144ec2da0_0 *)((void * (*)(FD_ANYARGS))sub_144ec2d10)(v4, 22);
                        if (v10 == NULL) {
                            v11 = 1;
                        } else {
                            v11 = as_f32((uint32_t)((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v10, 22)) == 0.0f;
                            v1 = (struct s_1452d6f80_32 *)a1->f0xb0_64;
                        }
                        v12 = 0.01f > a1->f0x5dc_f32;
                        if (v8 >= v9 && v11 != 0 && (v3 | v12) != 0) {
                            v13 = (struct s_1452d6f80_36 *)sub_144eb35a0(v1->f0x30_8, v1->f0x9c_32);
                            if (v13 != NULL && (uint8_t)(v13->f0x198_8 - 1) <= 2 && (a1->f0x120_8 & 1) == 0) {
                                v14 = a1->f0x69c_f32 + *(float_u *)&g_14abbef4c;
                                a1->f0x69c_f32 = v14;
                                v15 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v14 > 3.0f);
                                sub_144ec35b0(v1, 22, v15); return;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x69c_f32 > 0.0f) {
        if ((uint8_t)sub_1453b65a0(v1, 22) != 0) {
            sub_14004b3f0(v1, 15, *(uint32_u *)&g_14abbef40);
            v1 = (struct s_1452d6f80_32 *)a1->f0xb0_64;
        }
    }
    a1->f0x69c_32 = 0;
    v15 = 0;
    sub_144ec35b0(v1, 22, v15); return;
}
