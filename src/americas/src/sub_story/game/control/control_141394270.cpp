#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/control/control_1408d8710.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/task/ai_141392750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/task/ai_14344ef30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146409f00::vf28()
{
    uint32_t v1, v4, v8, v9, v14, v15;
    struct s_141394270_32 *v2;
    bool v3;
    uint64_t v5, v12;
    struct s_141394270_34 *v6;
    struct s_141394c20_2 *v7;
    float v10;
    struct s_141394270_35 *v11;
    void *v13;
    int32_t v16;
    uint16_t v17;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((uint32_t)((struct class_146408de0 *)((struct class_146408de0 *)this))->vf28() != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_141394270_32 *)sub_141394560(this->f0x128_32);
        v3 = v2 == NULL;
        if (!v3) {
            if (__builtin_expect(!!((uint8_t)sub_144e23920(v2->f0x9c_32) != 0), 0)) {
                this->f0x4b0_8 = 1;
                goto L_1413942ed;
            }
        }
        v4 = this->f0x424_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v8 = v6->f0x30_32;
                v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v7 = (struct s_141394c20_2 *)((((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
            }
        } else {
            v7 = NULL;
        }
        sub_141394c20(this, ((struct s_1400044d0_16 *)(&local_38)), v7);
        *(uint128_t *)(((char *)((void *)this)) + 1136) = local_38;
    L_1413942ed:
        sub_1413945b0(this);
        v10 = this->f0x45c_f32;
        if (v10 > 0.0f) {
            if (__builtin_expect(!!(this->f0x460_f32 >= v10), 0)) {
                if ((uint8_t)sub_14344ef30(this) != 0) {
                    this->f0x4b0_8 = 1;
                }
            }
        }
        if (__builtin_expect(!!(!v3 && this->f0x1a4_32 == 252), 0)) {
            this->f0x4b0_8 = 1;
        }
        if (__builtin_expect(!!((this->f0x410_32 | 2) == 3), 0)) {
            if ((uint8_t)sub_1407bdfb0(this->f0x5fc_16) != 0) {
                v11 = (struct s_141394270_35 *)sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)this)) + 1472)));
                if (v11 == NULL) {
                    this->f0x4b0_8 = 1;
                } else if ((uint8_t)sub_1452fec40(v11->f0xd0_32, ((struct class_146628a10 *)(v11->f0x1e0_64)), 0) == 0) {
                    this->f0x4b0_8 = 1;
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_141394a40(this) != 0), 0)) {
            v12 = sub_144f3aef0(*(uint32_u *)(this->f0x10_64 + 156));
            if (v12 != 0) {
                sub_145478af0(((void *)(v12 + 16)), 192, *(uint32_u *)&g_14abbef40);
            }
            if (this->f0x51f_8 == 1) {
                this->f0x4b0_8 = 1;
            }
        }
        v13 = ((char *)((void *)this)) + 256;
        if (this->f0x51a_8 == 1) {
            if (this->f0x3d8_8 == 1) {
                if (__builtin_expect(!!(!(this->f0x3d9_8 != 0)), 1)) {
                    v16 = *(uint32_u *)&g_14abbef40;
                    v15 = this->f0x3d0_32;
                } else {
                    v14 = *(uint32_u *)&g_14abbef40;
                    this->f0x3d0_32 = v14;
                    this->f0x3d9_8 = 0;
                    v15 = v14;
                    v16 = v14;
                }
                if ((int32_t)(v15 + this->f0x3d4_32) > v16) goto L_b18;
            }
            sub_141394e60(((struct s_141392500_0 *)(((char *)((void *)this)) + 928)), ((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1401013c0_1 *)(v13)), *(uint32_u *)(g_146170d70 + ((uint64_t)((this->f0x410_32 & 0xfffffffd) == 1) << 2)));
        }
    L_b18:
        if ((this->f0x410_32 | 2) == 3 || (this->f0xd0_32 & 0x1fc0000) == 0x1c0000) {
            v1 = 0;
        } else {
            v17 = this->f0x464_16;
            sub_141394550(((struct s_1401013c0_1 *)(v13)), local_48);
            sub_1413945f0(this, v17);
            v1 = 0;
        }
    }
    return v1;
}

uint64_t sub_141394550(struct s_144fa06b0_0 *a1, void *a2)
{
    return sub_141394570(a1, a2);
}

uint64_t sub_141394560(uint32_t a1)
{
    return ((uint64_t)(sub_144f200a0(a1)));
}

uint64_t sub_141394570(struct s_144fa06b0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_145311e80(a1)));
    if ((uint8_t)v1 == 0) {
        *(uint128_t *)a2 = 0;
        return v1;
    }
    return sub_144fa06a0(a1, a2);
}

void sub_1413945b0(struct class_146409f00 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 > 8 || !(((uint32_t)268 >> (v1 & 0x1f)) & 1)) {
        a1->f0x504_32 = 0;
    } else if (a1->f0x504_32 == 0) {
        a1->f0x504_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    return;
}

void sub_1413945f0(struct class_146409f00 *a1, uint16_t a2)
{
    struct s_1452a2530_0 *v1;
    void *v2;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (struct s_1452a2530_0 *)a1->f0x10_64;
        v2 = ((char *)((void *)a1)) + 256;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) != 0) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
            *(uint32_u *)&local_428[144] = a1->f0x184_32;
            sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(v2)));
            sub_140908a10(((struct s_140908a10_0 *)(local_288)), 0, 102, a2, ((uint64_t)(local_428)), 1, 1);
            sub_1452a2530(v1, ((char *)((void *)a1)) + 524, ((struct s_1401013c0_1 *)(local_288)), 1);
            sub_1452a2430(local_100);
            sub_1452a2430(local_2a0);
        }
    }
    return;
}

int32_t class_146408de0::vf28()
{
    struct s_1413946c0_32 *v1;
    void *v2;
    uint64_t v3, v4, v7;
    struct s_1413946c0_35 *v5;
    uint32_t v6;
    uint8_t local_68[21];
    uint8_t local_50[32];

    if (__builtin_expect(!!((uint32_t)((struct class_146408570 *)((struct class_146408570 *)this))->vf28() != 0), 0)) {
        return 1;
    }
    v1 = (struct s_1413946c0_32 *)this->f0x10_64;
    if ((this->f0x2c4_8 & 4) == 0) {
        sub_145071840(((struct s_1400ff690_0 *)(local_68)));
        sub_141394930(this, ((struct s_14048a690_39 *)(local_68)));
        v2 = ((char *)((void *)this)) + 736;
        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_68)), ((struct s_1401013c0_1 *)(v2)), 1.1920929e-7f) == 0) {
            this->f0x2ed_64 = *(uint64_u *)&local_68[13];
            *(uint128_t *)v2 = *(uint128_t *)local_68;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 760)), ((struct s_1400028d0_0 *)(local_50)));
            this->f0x310_64 = *(uint64_u *)&local_50[24];
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 736))) == 0), 1)) {
        return 1;
    }
    v3 = sub_144fa1860(v1->f0x9c_32) + 3683;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
    v4 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 20));
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xf9;
    if (this->f0x1a4_32 != 165) {
        return 0;
    }
    v5 = (struct s_1413946c0_35 *)sub_141394560(this->f0x128_32);
    if (v5 == NULL) {
        v6 = 0;
    } else if ((uint8_t)sub_144e52850(v5->f0x9c_32) == 0) {
        v6 = 0;
    } else {
        v7 = sub_144f3aef0(v1->f0x9c_32);
        if (v7 == 0) {
            v6 = 0;
        } else {
            sub_145478af0(((void *)(v7 + 16)), 104, *(uint32_u *)&g_14abbef40);
            v6 = 0;
        }
    }
    return v6;
}

int32_t class_146408570::vf28()
{
    uint64_t v1, v3;
    struct s_1406691e0_0 *v2;
    uint32_t v4;

    v1 = this->f0x10_64 + 156;
    v2 = (struct s_1406691e0_0 *)sub_144fdf400(*(uint32_u *)v1);
    v3 = this->vt->vf133(this);
    if (v2 == NULL) {
        v4 = 1;
    } else if ((uint8_t)sub_1406691e0(v2, this->vt->vf132(this), (uint8_t)v3) != 0) {
        v4 = 1;
    } else {
        sub_1413948b0(*(uint32_u *)v1);
        v4 = 0;
    }
    return v4;
}

float class_146409f00::vf132()
{
    uint32_t v1, v2;

    v1 = this->f0x504_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = as_u32((float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v1) * 0.001f);
    }
    return as_f32(v2);
}

void sub_1413948b0(uint32_t a1)
{
    struct s_141394910_0 *v1;

    v1 = (struct s_141394910_0 *)sub_140d6b730(a1, 0, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_141394910(v1) == 0) {
            sub_1413948f0(v1, 0); return;
        }
    }
    return;
}

int8_t sub_1413948f0(void *a1, uint8_t a2)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = ((char *)(a1)) + 697;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    v2 = ((char *)(a1)) + 698;
    v3 = (*(uint8_t *)v2 & 0xfb) | (a2 << 2);
    *(uint8_t *)v2 = v3;
    return v3;
}

int32_t sub_141394910(struct s_141394910_0 *a1)
{
    struct s_141394910_32 *v1;

    v1 = (struct s_141394910_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return sub_1413949c0(((struct s_1401f16c0_32 *)(a1)));
    }
    if ((v1->f0x3b_8 & 2) == 0) {
        return sub_1413949c0(((struct s_1401f16c0_32 *)(a1)));
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

void sub_141394930(struct s_141394930_0 *a1, struct s_141394930_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_58[21];
    uint8_t local_40[32];

    if (a1->f0x10_64 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 256;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0), 0)) {
        sub_145071840(((struct s_1400ff690_0 *)(local_58)));
        *(uint128_t *)a2 = *(uint128_t *)local_58;
        a2->f0xd_64 = *(uint64_u *)&local_58[13];
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(local_40)));
        v2 = *(uint64_u *)&local_40[24];
    } else {
        a2->f0xd_64 = a1->f0x10d_64;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 280)));
        v2 = a1->f0x130_64;
    }
    a2->f0x30_64 = v2;
    return;
}

int32_t sub_1413949c0(struct s_1413949c0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x770_32 == 11) {
        return v1;
    }
    if (__builtin_expect(!!((a1->f0x502_8 & 8) != 0), 1)) {
        return v1;
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0) {
        v2 = sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != 0) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v2 + 848)), 451) != -1) {
                return 1;
            }
        }
        v1 = 0;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_141394a40(struct class_146409f00 *a1)
{
    struct s_141394a40_33 *v1;
    uint32_t v2, v11;
    struct s_141394a40_34 *v3;
    struct s_141394a40_36 *v4;
    struct s_141394a40_38 *v5;
    void *v6;
    float v7;
    uint128_t v8, v9, v10;
    uint64_t v12;
    uint8_t v13;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_141394bc0(a1) != 0) {
        return 0;
    }
    v1 = (struct s_141394a40_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141394a40_34 *)sub_144f01400(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451e9e00(*(uint16_u *)(v3->f0x68_64 + 248), v3->f0x354_32, 1) != 0) {
        return 0;
    }
    v4 = (struct s_141394a40_36 *)sub_144e59150(v2);
    if (v4 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_141394a40_38 *)sub_144ef6450(v4->f0x15c_16);
    local_6c = 2112;
    if ((uint8_t)sub_1408d8710(v5->f0x74_32, &local_6c) != 0) {
        return 0;
    }
    if (a1->f0x1ac_32 == 0) {
        return 0;
    }
    if (a1->f0x1e8_f32 > 0.0f) {
        v6 = ((char *)((void *)a1)) + 256;
        local_68 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        sub_141394550(((struct s_1401013c0_1 *)(v6)), &local_58);
        v7 = a1->f0x1e8_f32;
        v8 = v_fsub32x4(local_48, local_58);
        v9 = v_fmul32x4(v8, v8);
        if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
            v11 = a1->f0x1ac_32;
            v10 = a1->f0x1e4_32;
            v12 = sub_14179aee0(v1, ((void *)(sub_141394560(a1->f0x128_32))), v10, v11);
            v13 = 1;
            if (__builtin_expect(!!((uint8_t)v12 == 0), 1)) {
                return v13;
            }
        }
    }
    return 0;
}

int32_t sub_141394bc0(struct s_141394bc0_0 *a1)
{
    struct s_141394bc0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_141394bc0_32 *)sub_140d90cb0(((struct class_1461f5dd0 *)(((char *)((void *)a1)) + 1472)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_1409cc8b0(v1, 1, 0, 0) == 0) {
            v2 = 0;
        } else {
            v3 = sub_144dd0bd0(v1->f0x7c8_32);
            v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(v3 == sub_144dd0bd0(a1->f0x128_32));
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_141394c20(struct s_141394c20_0 *a1, struct s_141394c20_1 *a2, struct s_141394c20_2 *a3)
{
    bool v1;
    struct s_141394c20_2 *v2;
    uint32_t v3, v6, v7, v14, v17, v18;
    uint64_t v4, v12, v15, v20, v26;
    struct s_141394c20_32 *v5;
    void *v8, *v11, *v19;
    struct s_141394c20_33 *v9;
    int32_t v10, v13;
    struct s_141394c20_34 *v16;
    uint128_t v21, v22;
    struct s_141394c20_35 *v23;
    float v24;
    struct s_141394c20_36 *v25;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = a3;
    } else {
        v3 = a1->f0x128_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2); return;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2); return;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2); return;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2); return;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2); return;
        }
        v2 = ((struct s_140051d40_34 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32));
    }
    if (v2->f0x30_8 == 3) {
        v9 = (struct s_141394c20_33 *)sub_144da10f0(v2->f0x9c_32);
        if (v9 != NULL) {
            v10 = v9->f0x1a4_32;
            if (__builtin_expect(!!(v10 > 0), 0)) {
                v11 = ((char *)((void *)v9)) + 424;
                v12 = (uint32_t)v10;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)(v11)) + 4);
                    if (((uint32_t)v13 & 0x7fffffff) == 0x6f175677) {
                        if (v13 < 0) break;
                        v14 = *(uint32_u *)(((char *)(v11)) + 8);
                        v15 = (uint64_t)v14 & 0x1ffff;
                        if (v15 == 0x1ffff) break;
                        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                        if (v16 == NULL) break;
                        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                        if (((v17 >> 17) & 0x3ff) != v14 >> 22 || (v18 = v16->f0x30_32, (v17 & v18) != v18)) break;
                        v19 = (void *)v16->f0x0_64;
                        if (v19 == NULL) break;
                        v20 = (uint32_t)v15 * v16->f0x8_32;
                        local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_144dc3790(&local_78, &local_58);
                        local_88 = *(uint128_t *)(((char *)(v19)) + v20 + 112);
                        sub_144dc3790(&local_88, &local_68);
                        v21 = local_58;
                        v22 = v_fmuladd32x4(v_fsub32x4(local_68, v21), u128(0x3f0000003f000000, 0x3f0000003f000000), v21);
                        *(uint128_t *)a2 = v22;
                        v23 = (struct s_141394c20_35 *)sub_144e63d10(v2->f0x9c_32);
                        if (v23 == NULL) {
                            v24 = 0.0f;
                        } else {
                            v25 = (struct s_141394c20_36 *)v23->f0x928_64;
                            if (v25 == NULL) {
                                v24 = 0.0f;
                            } else {
                                v24 = v25->f0x28_f32 * 0.5f;
                            }
                        }
                        a2->f0x8_f32 = as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)) + v24;
                        return;
                    }
                    v11 = ((char *)(v11)) + 16;
                    v26 = v12 - 1;
                    if (v12 == 1) break;
                    v12 = v26;
                }
            }
        }
    }
    if (__builtin_expect(!!(v1), 0)) {
        local_98 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_98, a2);
        return;
    }
    sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2); return;
}

void sub_141394e60(struct s_141394e60_0 *a1, struct s_141394e60_1 *a2, struct s_141394e60_2 *a3, uint128_t a4)
{
    uint32_t v1, v21, v22, v23, v24, v28, v32, v33, v35, v36, v37, v38, v39;
    uint64_t v2, v29, v30, v34;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v9, *v27;
    float v10, v11, v13, v14;
    struct s_141394e60_33 *v12;
    uint128_t v15, v16, v17, v18, v19, v20, v26;
    uint8_t v25;
    struct s_141394e60_35 *v31;
    uint8_t local_e18[16];
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    if (__builtin_expect(!!((uint8_t)sub_145311e80(a3) == 0), 1)) {
        return;
    }
    if (a1->f0x0_8 == 0) {
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8d8, local_dc8, 1264);
        } else {
            v1 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v1 != 0) {
                v2 = (uint64_t)v1 << 2;
                if (v1 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v1;
                }
                memcpy(local_8b0, local_da0, v2);
                *(uint32_u *)&local_8d8[36] = v1;
            }
            v3 = *(v256_u *)&local_da0[1024];
            v4 = *(v256_u *)&local_da0[1101];
            v5 = *(v256_u *)&local_da0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
            v6 = *(v256_u *)&local_da0[1144];
            *(v256_u *)&local_8b0[1101] = v4;
            *(v256_u *)&local_8b0[1088] = v5;
            *(v256_u *)&local_8b0[1024] = v3;
            v7 = *(v256_u *)&local_da0[1176];
            *(v256_u *)local_438 = v6;
            v8 = *(v256_u *)&local_da0[1192];
            *(v256_u *)&local_438[32] = v7;
            *(v256_u *)&local_438[48] = v8;
        }
        *(ptr_u *)local_8d8 = local_438;
        local_de8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_de8, local_dc8);
        v9 = ((char *)((void *)a1)) + 64;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) != 0), 0)) {
            *(uint128_t *)local_dc8 = *(uint128_t *)v9;
            v10 = *(float_u *)&local_dc8[8] + a1->f0x58_f32;
            *(float_u *)&local_dc8[8] = v10;
        } else {
            v11 = a1->f0x58_f32;
            if (v11 >= 0.0f) {
                v12 = (struct s_141394e60_33 *)sub_144e63d10(a2->f0x9c_32);
                v13 = v11 - *(float_u *)(v12->f0x928_64 + 40) + *(float_u *)&local_dc8[8];
                *(float_u *)&local_dc8[8] = v13;
            }
        }
        sub_144fa06a0(a3, &local_dd8);
        v14 = a1->f0x5c_f32;
        v15 = local_dd8;
        v16 = *(uint128_t *)local_dc8;
        if (as_f32((uint32_t)a4) >= 0.0f || v14 > 0.0f) {
            v17 = v_fsub32x4(v15, v16);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (__builtin_expect(!!(as_f32((uint32_t)a4) >= 0.0f), 0)) {
                if (as_f32((uint32_t)v20) > as_f32((uint32_t)a4) * as_f32((uint32_t)a4)) {
                    v21 = a1->f0x50_32;
                    if (v21 == 0 || a1->f0x54_32 != v21) {
                        v22 = *(uint32_u *)&g_14abbef40;
                        a1->f0x68_32 = v22;
                        a1->f0x60_32 = 0;
                        v23 = v22;
                    } else {
                        a1->f0x60_32 = a1->f0x60_32 + 1;
                        v23 = *(uint32_u *)&g_14abbef40;
                    }
                    a1->f0x50_64 = 0x200000002;
                    v24 = a1->f0x64_32;
                    a1->f0x30_32 = v23;
                    a1->f0x34_32 = v24;
                    a1->f0x38_8 = 1;
                    v25 = 0;
                    goto L_b24;
                }
            }
            if (v14 > 0.0f) {
                if (as_f32((uint32_t)v20) > v14 * v14) {
                    v26 = rsqrtps(v20);
                    v15 = v_fmuladd32x4(v_fcmp_olt32x4(0, v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v17), v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v16);
                }
            }
        }
        v27 = (void *)sub_144febb80(local_8d8);
        local_e08 = v15;
        local_df8 = v16;
        sub_1451ae4b0(v27, &local_df8, &local_e08);
        *(uint64_u *)&local_8b0[1104] = 0x800000;
        if ((a3->f0x10_8 & 0x7f) != 0) {
            sub_144f64030(((struct s_140095710_0 *)(local_8d8)), a2, 0);
        } else {
            *(ptr_u *)local_e18 = a2;
            v28 = a3->f0x28_32;
            v29 = (uint64_t)v28 & 0x1ffff;
            if (__builtin_expect(!!(v29 == 0x1ffff), 0)) {
                v30 = 0;
            } else {
                v31 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
                if (v31 == NULL) {
                    v30 = 0;
                } else {
                    v32 = v31->f0x30_32;
                    v33 = *(uint32_u *)(v31->f0x28_64 + (v29 << 2));
                    v30 = (((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v31->f0x8_32 * (uint32_t)v29 + v31->f0x0_64 : 0;
                }
            }
            *(uint64_u *)&local_e18[8] = v30;
            sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_e18, 2, 0);
        }
        *(uint64_u *)&local_8b0[1096] = 8260;
        sub_14544d320(((struct s_1403b3ee0_32 *)(a1)), ((struct s_140095710_0 *)(local_8d8)));
        v25 = 1;
    L_b24:
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v34 = *(uint64_u *)&local_438[392];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v34 && v34 != 0), 1)) {
            sub_144d9c130(v34);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
        if (v25 == 0) {
            return;
        }
    }
    if ((uint8_t)sub_140d4ede0(((struct s_1403b3ee0_32 *)(a1)), ((char *)((void *)a1)) + 84) == 0) {
        return;
    }
    v35 = a1->f0x50_32;
    v36 = a1->f0x54_32;
    if (__builtin_expect(!!(((v36 == v35) & (v35 != 0)) == 1), 0)) {
        a1->f0x60_32 = a1->f0x60_32 + 1;
        v37 = *(uint32_u *)&g_14abbef40;
    } else {
        v38 = *(uint32_u *)&g_14abbef40;
        a1->f0x68_32 = v38;
        a1->f0x60_32 = 0;
        v37 = v38;
    }
    a1->f0x50_32 = v36;
    v39 = a1->f0x64_32;
    a1->f0x30_32 = v37;
    a1->f0x34_32 = v39;
    a1->f0x38_8 = 1;
    return;
}
