#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140070190.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_14010a690.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_140300360.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/scene/scene_14031c0a0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/audio/audio_140558120.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/audio/audio_14062fb70.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/system/system_1408c6bd0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c470.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14133e5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/task/ai_14173f020.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/network/network_141a291e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/audio/audio_141a9cb10.h"
#include "americas/src/sub_story/game/scene/scene_141b39de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff1430.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff26a0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/audio/audio_1426b1170.h"
#include "americas/src/sub_story/game/camera/camera_142f81280.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/physics/physics_14300d2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_1437e98c0.h"
#include "americas/src/sub_story/game/peds/peds_1437e9940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f7c470.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/physics/physics_14507cb50.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/renderer/renderer_1452173e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452174f0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f1a00.h"

int32_t class_1463c0050::vf29()
{
    struct s_14114da20_32 *v1;
    uint32_t v2, v6, v11, v16, v18, v19, v22;
    struct s_14114da20_33 *v3;
    uint16_t v4, v5;
    uint64_t v7, v13, v17, v23;
    struct s_1424b8bc0_1 *v8, *v12;
    struct s_14114da20_35 *v9;
    struct s_14114da20_36 *v10;
    uint8_t v14;
    struct s_14114da20_34 *v15;
    struct s_14114da20_37 *v20;
    struct s_14114da20_38 *v21;

    v1 = (struct s_14114da20_32 *)this->f0x10_64;
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v2 != 2 && v2 != 4) {
        this->f0x538_16 = 0;
        this->f0x1c0_32 = 0;
    } else {
        sub_14114e320(this, v1);
        sub_14114de40(this, v1);
    }
    v3 = (struct s_14114da20_33 *)sub_140dcee40(v1, this->f0x2d8_32);
    if (v3 != NULL) {
        v4 = v3->f0x8_16;
        if (__builtin_expect(!!((((uint32_t)this->f0x530_64 & 0x1000000) | (uint64_t)((uint32_t)this->f0x518_64 & 0x8000)) != 0), 0)) {
            v5 = (uint32_t)v4 | 0x1000;
        } else {
            v5 = (uint32_t)v4 & 0xefff;
        }
        v3->f0x8_16 = v5;
    }
    sub_14114ebe0(((struct s_1401f16c0_32 *)(this)), v1, 2);
    sub_14114e010(this);
    sub_14114f180(((struct s_1401f16c0_32 *)(this)), v1);
    v6 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14114dda0(v6) != 0), 0)) {
        v7 = sub_144ef6280(v6);
        if (v7 != 0) {
            if ((*(uint8_t *)(v7 + 150) & 0x10) != 0 || (*(uint8_t *)(v7 + 290) & 0x10) != 0) {
                v8 = NULL;
                sub_1430771b0(((struct s_1401f16c0_32 *)(this)), v8);
                goto L_b7;
            }
        }
        v9 = (struct s_14114da20_35 *)sub_144da10f0(v6);
        if (v9 != NULL) {
            v10 = (struct s_14114da20_36 *)sub_144f3ea40(((struct class_146628a10 *)(v9->f0x650_64)), 114);
            if (v10 != NULL) {
                v11 = v10->f0xd0_32;
                if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v10->f0x10_64)), v11) == 0) {
                    if ((uint8_t)sub_1454167c0(v11, v10->f0x6a0_32, 0) == 0) {
                        v12 = (struct s_1424b8bc0_1 *)sub_1454c5750(v10);
                        sub_1430771b0(((struct s_1401f16c0_32 *)(this)), v12);
                    }
                }
            }
        }
    }
L_b7:
    sub_14114e9b0(this);
    ((void (*)(FD_ANYARGS))sub_14114ddd0)(this, v1,   &v13);
    v14 = this->f0x2bb_8;
    this->f0x2bb_8 = (v14 & 0xf9) | ((uint8_t)(((v13 & 0xffffffffffffff00) | v14) << 1) & 4);
    this->f0x2b9_8 = this->f0x2b9_8 & 0x7f;
    this->f0x240_64 = 0xffffffffffffffff;
    v15 = (struct s_14114da20_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v15 == NULL), 0)) {
        v16 = 0;
    } else {
        v16 = v15->f0x149c_32;
    }
    this->f0x780_32 = v16;
    if ((uint8_t)sub_14114dd80(this->f0x518_64) != 0) {
        this->f0x1a8_32 = 0;
    }
    sub_14114df40(this);
    sub_14114dea0(this, v1);
    sub_14114ee30(this, v1);
    v17 = this->f0x530_64;
    if (((uint8_t)v17 & 4) != 0) {
        this->f0x530_64 = v17 & 0xfffffffffffffffb;
    }
    sub_14114e7f0(this, v1);
    sub_14114e100(this);
    v18 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v18) != 0), 0)) {
        if ((uint8_t)sub_1405580e0(v18) == 0) {
            v19 = v18;
        } else {
            v20 = (struct s_14114da20_37 *)sub_14114eb90(v18, 1);
            if (__builtin_expect(!!((((void *)v20 == this) | (v20 == NULL)) != 0), 0)) {
                v19 = v18;
            } else {
                v21 = (struct s_14114da20_38 *)v20->f0x1e0_64;
                if (v21 == NULL) {
                    v19 = v18;
                } else {
                    v22 = v20->f0x550_32;
                    if (v21->f0x460_32 != v22) {
                        sub_143065b00(v21, v22);
                    }
                    sub_141ff1430(v21, v1);
                    v19 = v1->f0x9c_32;
                }
            }
        }
    } else {
        v19 = v18;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v19) != 0), 0)) {
        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(this->f0x1e0_64)), ((void *)(this->f0x3f0_64))) != 0) {
            if ((uint8_t)sub_140313300(0xb3bb5c45) != 0) {
                sub_143077320(((void *)(this->f0x138_64)), this->f0x140_16);
            }
        }
    }
    v23 = sub_144da28f0(v1->f0x9c_32);
    this->f0x2bb_8 = (this->f0x2bb_8 & 0xef) | ((uint8_t)v23 << 4);
    return 0;
}

int8_t sub_14114dd80(uint64_t a1)
{
    return (a1 & 0x3100000000000) == 0;
}

int8_t sub_14114dda0(uint32_t a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1) != 0), 0)) {
        return 1;
    }
    return sub_144e72580(a1);
}

void sub_14114ddd0(struct class_1463c0050 *a1, struct s_14114ddd0_1 *a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0), 1)) {
        return;
    }
    v1 = sub_1430790e0(a1, a2);
    v2 = a1->f0x530_64;
    if ((uint8_t)v1 == 0) {
        if ((v2 & 0x2000000000) == 0) {
            return;
        }
        v3 = v2 & 0xffffffdfffffffff;
    } else {
        if ((v2 & 0x2000000000) != 0) {
            return;
        }
        v3 = v2 | 0x2000000000;
    }
    a1->f0x530_64 = v3;
    return;
}

void sub_14114de40(struct class_1463c0050 *a1, struct s_14114e680_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((uint8_t)sub_14114e680(a1, a2) == 0 && (a1->f0x51d_8 & 2) != 0), 0)) {
        sub_1411500a0(a1, a2);
        v1 = a1->f0x518_64;
        if ((v1 & 0x20000000000) != 0) {
            a1->f0x518_64 = v1 & 0xfffffdffffffffff;
        }
    }
    return;
}

void sub_14114dea0(struct class_1463c0050 *a1, struct s_14114e1f0_1 *a2)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v4, v5, v8, v9;

    if (__builtin_expect(!!((uint8_t)sub_14114e1f0(a1, a2) != 0), 0)) {
        v1 = a1->f0x318_32;
        if (!(v1 != 0)) {
            v3 = *(uint32_u *)&g_14abbef40;
            a1->f0x318_32 = v3;
            v2 = v3;
        } else {
            v2 = v1;
        }
        if ((uint32_t)sub_144dc06c0(v2) < 150) {
            return;
        }
        a1->f0x31c_32 = 0;
        v4 = a1->f0x530_64;
        if ((v4 >> 21) & 1) {
            return;
        }
        v5 = v4 | 0x200000;
    } else {
        v6 = a1->f0x31c_32;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = *(uint32_u *)&g_14abbef40;
            a1->f0x31c_32 = v7;
            v8 = v7;
        } else {
            v8 = v6;
        }
        if ((uint32_t)sub_144dc06c0(v8) < 100) {
            return;
        }
        a1->f0x318_32 = 0;
        v9 = a1->f0x530_64;
        if (__builtin_expect(!!(!((v9 >> 21) & 1)), 1)) {
            return;
        }
        v5 = v9 & 0xffffffffffdfffff;
    }
    a1->f0x530_64 = v5;
    return;
}

void sub_14114df40(struct class_1463c0050 *a1)
{
    uint32_t v1;
    struct s_14114df40_33 *v2;
    uint64_t v3, v4, v5, v6;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0) {
        return;
    }
    v2 = (struct s_14114df40_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = a1->f0x518_64;
        if (__builtin_expect(!!((v3 & 0x10000000000) == 0), 1)) {
            return;
        }
        v4 = v3 & 0xfffffeffffffffff;
    } else {
        if (a1->f0x29c_32 != 1 && a1->f0x284_32 != 1) {
            v5 = a1->f0x518_64;
            if ((v5 & 0x10000000000) == 0) {
                return;
            }
            a1->f0x518_64 = v5 & 0xfffffeffffffffff;
            v2->f0x62c0_8 = v2->f0x62c0_8 & 0xfd;
            return;
        }
        v2->f0x62c0_8 = v2->f0x62c0_8 | 2;
        v6 = a1->f0x518_64;
        if ((v6 & 0x10000000000) != 0) {
            return;
        }
        v4 = v6 | 0x10000000000;
    }
    a1->f0x518_64 = v4;
    return;
}

void sub_14114e010(struct class_1463c0050 *a1)
{
    struct s_14114e010_32 *v1;
    struct s_14114e010_33 *v2;
    struct s_140392f60_0 *v3;
    v256_t v4;
    uint32_t v5, v8, v9;
    uint8_t v6;
    uint64_t v7;
    uint8_t local_58[52];

    v1 = (struct s_14114e010_32 *)a1->f0x3f0_64;
    if (v1 == NULL) {
        return;
    }
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x40000) {
        return;
    }
    v2 = (struct s_14114e010_33 *)a1->f0x10_64;
    v3 = (struct s_140392f60_0 *)sub_144f664d0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = *(v256_u *)(((char *)((void *)v3)) + 36);
    *(v256_u *)&local_58[20] = *(v256_u *)(((char *)((void *)v3)) + 56);
    *(v256_u *)local_58 = v4;
    v5 = v1->f0x38_32;
    if (__builtin_expect(!!((v5 >> 24) & 1), 1)) {
        v6 = 0;
    } else {
        v6 = (v1->f0x3d_8 & 0x20) == 0;
    }
    if ((v5 >> 21) & 1 || v6 != 0) {
        v7 = 0;
    } else {
        sub_14062fb70(((struct s_1400554e0_0 *)(local_58)), v2);
        v8 = *(uint32_u *)local_58;
        v9 = (v5 >> 22) & 1 ? (v8 & 0xffffffc7) | 0x10 : v8;
        v7 = (v5 >> 23) & 1 ? (v9 & 0xfffffff8) | 2 : v9;
    }
    sub_14062fc50(((struct s_1400554e0_0 *)(local_58)), v7, 0);
    sub_14062fb00(v3, 0, 5, local_58);
    return;
}

void sub_14114e100(struct class_1463c0050 *a1)
{
    struct s_14114e100_32 *v1;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v5;
    struct s_14114e100_33 *v6;
    struct s_14114e100_34 *v7;

    if (__builtin_expect(!!((uint8_t)sub_1409cca30(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64))) == 0), 1)) {
        return;
    }
    v1 = (struct s_14114e100_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = (a1->f0x2bb_8 & 0x10) == 0;
        v3 = 0;
    } else {
        v3 = sub_144da28f0(v1->f0x9c_32);
        v4 = (a1->f0x2bb_8 & 0x10) == 0;
        if (__builtin_expect(!!(((uint8_t)v3 & v4) == 1), 1)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_147f04948)));
            v5 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if (v5 == 5 || v5 == 9) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f04948))); return;
            }
            sub_14306af50(a1);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f04948))); return;
        }
        v2 = v4;
    }
    if (v2 != 0 || (uint8_t)v3 != 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f04948)));
    v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v6 != NULL) {
        v7 = (struct s_14114e100_34 *)sub_144f3e9a0(v6->f0x9c_32, 0, 0xffffffff);
        if (v7 != NULL) {
            if (v7->f0x60d_8 != 0) {
                a1->f0x60d_8 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f04948))); return;
            }
        }
    }
    sub_143076a00(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f04948))); return;
}

int32_t sub_14114e1f0(struct class_1463c0050 *a1, struct s_14114e1f0_1 *a2)
{
    uint32_t v1, v4, v7;
    struct s_14114e1f0_33 *v2;
    uint64_t v3, v6;
    struct s_14114e1f0_32 *v5;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_143079080(((struct s_1401f16c0_32 *)(a1)), v1) == 0) {
        v2 = (struct s_14114e1f0_33 *)a1->f0x3f0_64;
        if (v2 == NULL || (v2->f0x3a_8 & 8) == 0) {
            return 0;
        }
        v3 = sub_1458f1a00(((struct s_1401f16c0_32 *)(a1)));
        if ((uint8_t)sub_140551fa0((uint32_t)v3) == 0) {
            return 0;
        }
    }
    v4 = a2->f0x9c_32;
    if (sub_144e58980(v4) != 0) {
        return 0;
    }
    v5 = (struct s_14114e1f0_32 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v5, 1, 0) != 0) {
        return 0;
    }
    if (sub_143628ab0(a2) != 0) {
        return 0;
    }
    v6 = a1->f0x530_64;
    if (!((v6 >> 54) & 1)) {
        v7 = a1->f0xaec_32;
        if (v7 != 0) {
            if ((uint32_t)sub_144dc06d0(v7, *(uint32_u *)&g_14a943768) < 1000) {
                return 0;
            }
        }
        return (uint32_t)(v5->f0x1490_f32 > *(float_u *)(g_14616acb0 + ((uint64_t)!((v6 >> 21) & 1) << 2)));
    }
    return 0;
}

void sub_14114e320(struct class_1463c0050 *a1, struct s_14114e320_1 *a2)
{
    struct class_1463c0040 *v1;
    struct s_14114e320_32 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6, v10;
    struct s_1452173e0_0 *v7;
    struct s_14114f500_0 *v8;
    bool v9;
    uint8_t v11;
    struct s_14114e320_33 *v12;

    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14114e320_32 *)sub_145440e00(((struct class_146628a10 *)(v1)), ((void *)(a1->f0x3f0_64)));
    v3 = sub_1408a62e0(a1->f0x550_32);
    v4 = v2->f0x60_32;
    v5 = v2->f0x5c_32;
    v6 = (uint8_t)v3 == 0 ? v5 : (v4 == 0 ? v5 : v4);
    ((void (*)(FD_ANYARGS))sub_1451c3a70)((uint8_t)v5);
    v7 = (struct s_1452173e0_0 *)sub_1403004d0(v6);
    if (v7 == NULL) {
        sub_14114e450(((struct s_1402a1a50_0 *)(a1->f0x28_64)), a1->f0x68_32, a2); return;
    }
    v8 = (struct s_14114f500_0 *)sub_144f12500(a2->f0x9c_32);
    if (v8 == NULL) {
        a1->f0x2bb_8 = a1->f0x2bb_8 | 2;
        sub_14114e450(((struct s_1402a1a50_0 *)(a1->f0x28_64)), a1->f0x68_32, a2); return;
    }
    v9 = v6 != a1->f0x1c0_32;
    if (v9) {
        sub_14114f500(v8, 8);
    }
    sub_1452173e0(v7, v8, 1, 8);
    a1->f0x1c0_32 = v6;
    v10 = v2->f0x38_32;
    v11 = !((v10 >> 11) & 1);
    v12 = (struct s_14114e320_33 *)sub_144e23bb0(a2->f0x9c_32);
    if (v12 != NULL) {
        v11 = ((v12->f0x10_32 & 6) | (v10 & 0x800)) == 0;
    }
    sub_14114e4e0(a1, v11, v9);
    a1->f0x2bb_8 = a1->f0x2bb_8 | 2;
    sub_14114e450(((struct s_1402a1a50_0 *)(a1->f0x28_64)), a1->f0x68_32, a2); return;
}

uint64_t sub_14114e450(struct s_141a29330_0 *a1, uint32_t a2, struct s_14114e450_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_140bbcf40_0 *v3;
    struct s_14114e450_33 *v6;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = ((uint64_t)(sub_141a29330(a1, a2)));
    if (v1 == 0) {
        return v1;
    }
    local_20 = 0;
    v2 = a3->f0x9c_32;
    v3 = (struct s_140bbcf40_0 *)sub_144f20ff0(v2);
    if (v3 == NULL) {
        v4 = v2;
        v5 = 0;
    } else {
        sub_140bbcf40(v3, 0, &local_20, local_1c, 1);
        v4 = a3->f0x9c_32;
        v5 = local_20;
    }
    v6 = (struct s_14114e450_33 *)sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v4))) + 48))), 0);
    v1 = sub_144e4e110(((struct s_14003bdc0_0 *)(((char *)((void *)v6)) + (uint64_t)v6->f0x10_32 * 48 + 24)), 0xf6b5a64d, v5);
    return v1;
}

void sub_14114e4e0(struct class_1463c0050 *a1, uint8_t a2, uint8_t a3)
{
    struct s_14114e4e0_32 *v1;
    uint32_t v2, v14;
    void *v3, *v11;
    uint8_t v4, v5, v6, v7, v8, v9, v10, v12;
    struct s_14114e4e0_33 *v13;
    uint8_t local_42;
    uint8_t local_41;

    if (a3 == 0) {
        if ((uint8_t)((a1->f0x2ba_8 & 0x20) == 0) != a2) {
            return;
        }
    }
    v1 = (struct s_14114e4e0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (sub_14531ddb0(v2) == 0) {
        return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = (void *)sub_144f12500(v2);
        if (v3 == NULL) {
            return;
        }
        v4 = a1->f0x2ba_8;
        v5 = a1->f0x2bb_8 & 0xfe;
        v6 = v5;
        v7 = v4 & 0x7f;
        v8 = v7;
        a1->f0x2ba_8 = v7;
        a1->f0x2bb_8 = v5;
        sub_1452d3dc0(v3, 3, &local_42, &local_41);
        if (local_41 == 8) {
            if (local_42 != 0) {
                v9 = v4 | 0x80;
                a1->f0x2ba_8 = v9;
                v8 = v9;
            }
        }
        sub_1452d3dc0(v3, 9, &local_42, &local_41);
        v10 = 32;
        if (local_41 != 8) {
            v11 = ((char *)((void *)a1)) + 699;
        } else if (local_42 != 0) {
            v11 = ((char *)((void *)a1)) + 699;
            *(uint8_t *)v11 = v6 | a2;
        } else {
            v11 = ((char *)((void *)a1)) + 699;
        }
    } else {
        v12 = a1->f0x2bb_8 & 0xfe;
        v11 = ((char *)((void *)a1)) + 699;
        v8 = a1->f0x2ba_8 & 0x7f;
        v10 = 0;
        *(uint8_t *)v11 = v12 | a2;
    }
    a1->f0x2ba_8 = (v8 & 0xdf) | v10;
    v13 = (struct s_14114e4e0_33 *)sub_140dcee40(v1, a1->f0x2d8_32);
    if (v13 == NULL) {
        return;
    }
    v14 = ((uint32_t)v13->f0x8_16 & 0xfffffbff) + ((uint64_t)(v8 & 0x80) << 3);
    v13->f0x8_16 = v14;
    v13->f0x8_16 = (((uint32_t)*(uint8_t *)v11 & 1) << 11) | (v14 & 0xfffff7ff);
    return;
}

int32_t sub_14114e680(struct class_1463c0050 *a1, struct s_14114e680_1 *a2)
{
    struct s_14114e680_32 *v1;
    struct s_14114e680_33 *v2;
    uint32_t v3, v8, v12;
    struct s_144ec04e0_0 *v4;
    struct s_14114e680_34 *v5;
    uint16_t v6;
    uint64_t v7, v13;
    float v9, v11;
    struct s_14114e680_35 *v10;
    uint8_t local_5d;
    uint8_t local_5c[12];
    uint8_t local_50[32];

    local_5d = 0;
    if ((uint8_t)sub_141ff26a0(((struct s_1401a7520_33 *)(a1->f0x3f0_64)), &local_5d) == 0) {
        return 0;
    }
    v1 = (struct s_14114e680_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14114e680_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_144ec04e0_0 *)sub_144f1bf10(v3);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return 0;
    }
    v5 = (struct s_14114e680_34 *)sub_14092e560(v2, a2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x64_16;
    if (v6 < 0) {
        return 0;
    }
    if ((uint8_t)sub_14507cca0(v3, (uint32_t)v6) != 0) {
        return 0;
    }
    v7 = sub_144ec04e0(v4, (uint32_t)v6);
    v8 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v7 != 0) {
        return v8;
    }
    if (local_5d != 0) {
        v9 = 3.5f;
    } else {
        v9 = 1.5f;
    }
    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v11 = v9 * *(float_u *)&g_14abbe100;
    v12 = (uint32_t)(((uint64_t)v2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_5c = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    *(uint32_u *)&local_5c[4] = v6;
    *(float_u *)&local_5c[8] = v11;
    *(ptr_u *)local_50 = local_5c;
    *(ptr_u *)&local_50[8] = (void *)sub_14307a120;
    *(ptr_u *)&local_50[16] = (void *)sub_14236bed0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    v13 = a1->f0x518_64;
    if (!((v13 >> 41) & 1)) {
        a1->f0x518_64 = v13 | 0x20000000000;
    }
    return v8;
}

void sub_14114e7f0(struct class_1463c0050 *a1, struct s_14114e7f0_1 *a2)
{
    struct s_14114e7f0_32 *v1;
    uint64_t local_180;
    uint8_t local_178[321];

    a1->f0xa88_8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(a1->f0x1e0_64)), 0) != 0) {
        if (sub_140a6c470(a2) == 0) {
            *(uint64_u *)&local_178[24] = 0;
            *(uint8_t *)&local_178[32] = 0;
            *(uint64_u *)&local_178[64] = 0;
            *(uint128_t *)local_178 = 0;
            *(uint32_u *)&local_178[16] = 0;
            *(uint128_u *)&local_178[40] = 0;
            *(uint32_u *)&local_178[56] = 0;
            *(uint64_u *)&local_178[80] = 0;
            *(uint64_u *)&local_178[88] = 0x3f800000;
            *(uint128_t *)&local_178[96] = 0;
            *(uint32_u *)&local_178[112] = 0;
            *(uint64_u *)&local_178[116] = 0x1ffffffffffff;
            *(uint16_u *)&local_178[124] = 0;
            *(uint8_t *)&local_178[126] = 0;
            *(uint64_u *)&local_178[128] = 0;
            *(uint64_u *)&local_178[136] = 0x3f800000;
            *(uint128_t *)&local_178[144] = 0;
            *(uint32_u *)&local_178[160] = 0;
            *(uint64_u *)&local_178[164] = 0x1ffffffffffff;
            *(uint16_u *)&local_178[172] = 0;
            *(uint8_t *)&local_178[174] = 0;
            *(uint64_u *)&local_178[176] = 0;
            *(uint64_u *)&local_178[184] = 0x3f800000;
            *(uint32_u *)&local_178[208] = 0;
            *(uint128_t *)&local_178[192] = 0;
            *(uint64_u *)&local_178[212] = 0x1ffffffffffff;
            *(uint16_u *)&local_178[220] = 0;
            *(uint8_t *)&local_178[222] = 0;
            *(uint64_u *)&local_178[224] = 0;
            *(uint64_u *)&local_178[232] = 0x3f800000;
            *(uint128_t *)&local_178[240] = 0;
            *(uint32_u *)&local_178[256] = 0;
            *(uint64_u *)&local_178[260] = 0x1ffffffffffff;
            *(uint16_u *)&local_178[268] = 0;
            *(uint8_t *)&local_178[270] = 0;
            *(uint64_u *)&local_178[272] = 0;
            *(uint64_u *)&local_178[280] = 0x3f800000;
            *(uint128_t *)&local_178[288] = 0;
            *(uint32_u *)&local_178[304] = 0;
            *(uint64_u *)&local_178[308] = 0x1ffffffffffff;
            *(uint16_u *)&local_178[316] = 0;
            *(uint8_t *)&local_178[318] = 0;
            *(uint8_t *)&local_178[320] = 0;
            a1->f0xa88_8 = (uint8_t)sub_1430773a0(((struct s_143077650_1 *)(local_178)), a2);
            v1 = ((struct s_140003340_34 *)(*(ptr_u *)&local_178[24]));
            if (((v1 == NULL) | (a1->f0xa8c_32 != 0)) == 0) {
                sub_143077480(&local_180, v1->f0x10_32);
                a1->f0xa8c_64 = local_180;
            }
        }
    }
    return;
}

void sub_14114e9b0(struct class_1463c0050 *a1)
{
    uint64_t v1, v6, v9, v10;
    struct s_14114e9b0_32 *v2;
    uint32_t v3, v12, v14, v15, v16;
    struct s_14114e9b0_33 *v4;
    struct s_14114e9b0_34 *v5;
    uint16_t v7;
    void *v8, *v17, *v18;
    uint8_t v11;
    struct s_14114e9b0_35 *v13;

    v1 = a1->f0x530_64;
    if (__builtin_expect(!!((v1 >> 33) & 1), 0)) {
        a1->f0x530_64 = v1 & 0xfffffffdffffffff;
    }
    v2 = (struct s_14114e9b0_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_14114e9b0_33 *)sub_14114eb90(v3, 1);
    if (__builtin_expect(!!((((void *)v4 == a1) | (v4 == NULL)) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((v4->f0x534_8 & 1) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_14149f750(v3, 0) != 0) {
        return;
    }
    if ((uint8_t)sub_14149f390(v4, 1, 1) == 0) {
        sub_143079290(v4, 0); return;
    }
    v5 = (struct s_14114e9b0_34 *)a1->f0x3f0_64;
    if (v5 == NULL || (v5->f0x3b_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_140300360(((struct s_1401f16c0_32 *)(a1))) != 0) {
        return;
    }
    v6 = sub_1408a62e0(a1->f0x550_32);
    if (2 - (uint32_t)(uint8_t)v6 != v4->f0x550_32) {
        sub_141b39de0(((struct class_1463c0918 *)(((char *)((void *)v4)) + 296)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 1, v4, 1, 1);
    }
    v7 = v4->f0x140_16;
    if (v7 != 0) {
        v8 = (void *)v4->f0x138_64;
        v9 = (uint32_t)v7 << 2;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(uint32_u *)(((char *)(v8)) + v10);
            if (v12 == 0x1ffff) goto continue_b14;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
            v14 = v12 & 0x1ffff;
            v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((v12 ^ v15) > 0x1ffff) goto continue_b14;
            v16 = v13->f0x30_32;
            if ((v15 & v16) != v16) goto continue_b14;
            v17 = (void *)v13->f0x0_64;
            if (v17 == NULL) goto continue_b14;
            v18 = ((char *)(v17)) + v14 * v13->f0x8_32;
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(v18)) + 252) & 0x10) == 0), 0)) {
                v11 = v11 | (uint8_t)sub_1430792d0(((struct s_140551590_0 *)(v18)), v2);
            }
        continue_b14:
            v10 = v10 + 4;
        } while (v9 != v10);
        if ((v11 & 1) != 0) {
            sub_143079340(v4);
        }
    }
    sub_143079290(v4, 0);
    sub_143079370(((struct s_1401f16c0_32 *)(a1)), 0);
    sub_143079370(v4, 0); return;
}

void *sub_14114eb90(uint32_t a1, uint32_t a2)
{
    struct s_14114eb90_32 *v1;
    struct s_14114eb90_33 *v2;

    v1 = (struct s_14114eb90_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = ((struct s_14006a130_0 *)(*(ptr_u *)(v1->f0x658_64 + ((uint64_t)a2 << 3) + 32)));
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 354) {
            return (void *)v2;
        }
    }
    return NULL;
}

void sub_14114ebe0(struct s_14114ebe0_0 *a1, struct s_14114ebe0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v6, v7, v8, v9, v11, v16, v17;
    struct s_14114ebe0_32 *v3;
    struct s_14114ebe0_33 *v4;
    uint64_t v5, v10, v13, v18;
    struct s_14114ebe0_34 *v12;
    void *v14;
    struct s_14114ebe0_35 *v15;
    uint32_t local_4c;

    if (__builtin_expect(!!((a1->f0x2b8_8 & 4) != 0), 0)) {
        return;
    }
    v1 = a1->f0x2bb_8;
    if (__builtin_expect(!!((((v1 >> 2) ^ (v1 >> 1)) & 1) == 0), 1)) {
        return;
    }
    v2 = a1->f0x2d8_32;
    local_4c = a3;
    v3 = (struct s_14114ebe0_32 *)sub_140dcee40(a2, v2);
    if (__builtin_expect(!!(v3 == NULL || (v3->f0x6_8 & 0x20) == 0), 0)) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x0_64;
        v6 = v4->f0x8_32;
        v7 = (uint32_t)(((uint64_t)a1 - v5) / v6) & 0x1ffff;
        v8 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v7 << 2));
        v9 = (v8 & 0xfffe0000) | v7;
        if (__builtin_expect(!!((v1 & 2) == 0), 0)) {
            v10 = ((uint64_t)(sub_140890620(a2->f0x9c_32)));
            if (v10 != 0 && v9 != 0x1ffff && (~v8 & v4->f0x30_32) == 0 && v5 != 0) {
                sub_14114f610(((struct s_1401f16c0_32 *)(v5 + v7 * v6)), v10, a3); return;
            }
        } else {
            if (__builtin_expect(!!(a1->f0x2e0_32 != 0x1ffff), 0)) {
                return;
            }
            v11 = a2->f0x9c_32;
            if (__builtin_expect(!!((uint8_t)sub_144f7c470(v11) == 0), 0)) {
                v12 = (struct s_14114ebe0_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 14, 0, 1, 5);
                if (v12 != NULL) {
                    v13 = v12->f0x70_64;
                    v14 = (void *)(((uint64_t)v12 + 31) & 0xfffffffffffffff0);
                    if (__builtin_expect(!!(v13 != 0), 0)) {
                        ((fn_t)v13)(v14, v13, a3);
                    }
                    if (v14 != NULL) {
                        *(uint32_u *)v14 = v9;
                        *(uint32_u *)(((char *)(v14)) + 4) = a3;
                        *(ptr_u *)(((char *)(v14)) + 8) = a2;
                    }
                    v12->f0x60_64 = (uint64_t)sub_14306ae00;
                    v12->f0x68_64 = (uint64_t)sub_1426b1170;
                    v12->f0x70_64 = (uint64_t)sub_140004380;
                    v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                    v16 = (uint32_t)(((uint64_t)v12 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                    v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                    a1->f0x2e0_32 = v17;
                    return;
                }
                v17 = 0x1ffff;
            } else {
                v18 = ((uint64_t)(sub_140890620(v11)));
                if (v9 == 0x1ffff || (~v8 & v4->f0x30_32) != 0) {
                    v17 = 0x1ffff;
                } else if (v5 == 0) {
                    v17 = 0x1ffff;
                } else {
                    sub_14114f610(((struct s_1401f16c0_32 *)(v5 + v7 * v6)), v18, a3);
                    v17 = 0x1ffff;
                }
            }
            a1->f0x2e0_32 = v17;
        }
    }
    return;
}

void sub_14114ee30(struct class_1463c0050 *a1, struct s_14114ee30_1 *a2)
{
    uint64_t v1, v5, v6, v23;
    uint32_t v2, v12, v15;
    struct s_14114ee30_32 *v3;
    struct class_1463c0040 *v4;
    struct s_14114ee30_33 *v7;
    struct s_14114ee30_34 *v8;
    struct s_14114ee30_35 *v9;
    void *v10, *v14, *v22;
    uint128_t v11, v16, v17, v18, v20, v21;
    bool v13;
    v256_t v19;
    uint64_t local_940;
    uint128_t local_938;
    uint128_t local_928;
    uint8_t local_918[64];
    uint8_t local_8d8[1584];
    uint8_t local_2a8[572];

    v1 = a1->f0x530_64;
    if (__builtin_expect(!!((v1 >> 27) & 1), 0)) {
        a1->f0x530_64 = v1 & 0xfffffffff7ffffff;
    }
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) == 0), 1)) {
        return;
    }
    v3 = (struct s_14114ee30_32 *)sub_144dd7510(v2);
    if (v3 == NULL) {
        return;
    }
    if (sub_144eb3750(v3->f0x9c_32) != (uint64_t)a2) {
        return;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        return;
    }
    v4 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(a1->f0xd0_32, ((struct class_146628a10 *)(v4)), 0) == 0) {
        return;
    }
    v5 = sub_140551f80(((struct class_146628a10 *)(v4)), ((void *)(a1->f0x3f0_64)));
    if (__builtin_expect(!!((uint8_t)sub_140551fa0((uint32_t)v5) == 0), 0)) {
        v6 = sub_1458f1a00(((struct s_1401f16c0_32 *)(a1)));
        if ((uint8_t)sub_140551fa0((uint32_t)v6) == 0) {
            return;
        }
    }
    v7 = (struct s_14114ee30_33 *)sub_140a09cc0(((void *)(a1->f0x138_64)), a1->f0x140_16);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_14114ee30_34 *)v7->f0x38_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14114ee30_35 *)v8->f0x8_64;
    if (v9 == NULL) {
        return;
    }
    v10 = (void *)v9->f0x20_64;
    if (v10 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_141a9cb10)(v3->f0x9c_32,   &v11);
    if (0.01f > as_f32((uint32_t)v11)) {
        return;
    }
    v12 = a1->f0xab8_32;
    v13 = !((v1 >> 27) & 1);
    if (v12 == 3) {
        return;
    }
    v14 = ((char *)((void *)a1)) + 2712;
    v15 = *(uint32_u *)(g_14616aca8 + ((uint64_t)v13 << 2));
    if (v12 == 4) {
        ((void (*)(FD_ANYARGS))sub_143078f80)(a1, v3, 168);
    }
    local_940 = (uint64_t)v14;
    sub_144e710b0(((struct s_1400cb5a0_34 *)(v14)));
    *(uint32_u *)&local_8d8[1552] = 0;
    *(uint128_u *)&local_8d8[1560] = 0;
    *(ptr_u *)&local_8d8[1576] = local_2a8;
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint32_u *)&local_2a8[568] = 0;
    *(uint64_u *)&local_2a8[48] = 128;
    sub_14173f020(((struct s_14129fec0_0 *)(local_8d8)));
    v16 = v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0);
    v17 = v_fmul32x4(v16, *(uint128_u *)(((char *)(v10)) + 48));
    v18 = v_fmul32x4(v16, *(uint128_u *)(((char *)(v10)) + 32));
    v19 = *(v256_u *)(((char *)((void *)v8)) + 80);
    *(v256_u *)&local_918[16] = *(v256_u *)(((char *)((void *)v8)) + 96);
    *(v256_u *)local_918 = v19;
    v20 = *(uint128_t *)(((char *)((void *)v8)) + 128);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_918[48] = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
    v22 = (void *)sub_144febb80(local_8d8);
    local_938 = v18;
    local_928 = v17;
    sub_14010a690(v22, local_918, &local_928, &local_938);
    sub_144f65410(((struct s_140095710_0 *)(local_8d8)), ((struct s_1400cb5a0_34 *)(local_940)));
    sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), a2, 1);
    sub_1400d0320(((struct s_140095710_0 *)(local_8d8)), v7, 0);
    *(uint32_u *)&local_8d8[1552] = 1;
    sub_140ea2430(((struct s_1407f7ed0_32 *)(local_8d8)), v3, 224);
    *(uint64_u *)&local_8d8[1136] = 0x20000c0;
    *(uint64_u *)&local_8d8[1144] = 0x800000;
    sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_8d8[1572] = 0;
    v23 = *(uint64_u *)&local_8d8[1576];
    if (__builtin_expect(!!((uint64_t)local_2a8 != v23 && v23 != 0), 0)) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_8d8[1568] = 6;
    *(uint64_u *)&local_8d8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    if (a1->f0xab8_32 == 4) {
        sub_143078f80(a1, v3);
    }
    return;
}

void sub_14114f180(struct s_14114f180_0 *a1, struct s_14114f180_1 *a2)
{
    uint64_t v1, v2, v4, v5, v7, v9, v10, v12, v14, v16, v24, v25;
    uint32_t v3, v17, v19, v20, v21;
    void *v6, *v8, *v11, *v13, *v22, *v23;
    struct s_140264ac0_0 *v15;
    struct s_14114f180_36 *v18;
    uint8_t local_19;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0), 0)) {
        if ((uint8_t)sub_1451ed070() == 0) {
            v1 = a1->f0x518_64;
            if ((v1 & 0xc0000000000000) != 0) {
                a1->f0x518_64 = v1 & 0xff3fffffffffffff;
            }
            v2 = sub_1430793b0(a1, a2);
            v3 = a2->f0x9c_32;
            if ((uint8_t)v2 == 0) {
                sub_143076970(v3);
                a1->f0x2f0_32 = 0;
                if (__builtin_expect(!!((a1->f0x518_64 & 0x100000000000000) != 0), 0)) {
                    v4 = sub_140b79480(0);
                    v5 = a1->f0x518_64;
                    if ((v5 & 0x100000000000000) != 0) {
                        a1->f0x518_64 = v5 & 0xfeffffffffffffff;
                    }
                    if ((uint8_t)v4 != 0) {
                        if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != 0) {
                            v6 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, 0xa2e92989)   != 0) goto L_b19;
                        }
                    }
                }
                if ((int8_t)a1->f0x530_8 > -1) {
                    return;
                }
            L_b19:
                v7 = a1->f0x518_64;
                if (!((v7 >> 55) & 1)) {
                    a1->f0x518_64 = v7 | 0x80000000000000;
                }
                v8 = (void *)sub_144da10f0(a2->f0x9c_32);
                if (v8 == NULL) {
                    return;
                }
                sub_14199f2d0(v8, 1); return;
            }
            sub_1430795e0(v3);
            a1->f0x2f0_32 = *(uint32_u *)&g_14abbef40;
            if ((a1->f0x518_64 & 0x100000000000000) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_140b79480(0) == 0), 0)) {
                    v9 = a1->f0x518_64;
                    if ((v9 & 0x100000000000000) == 0) {
                        a1->f0x518_64 = v9 | 0x100000000000000;
                    }
                    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                        if ((uint8_t)sub_1409cca30(((struct class_146628a10 *)(a1->f0x1e0_64)), ((void *)(a1->f0x3f0_64))) != 0) {
                            v10 = sub_143079660(a1, a2, 0);
                            sub_1430797a0(a1, a2, (uint32_t)v10, 0, 0, 1);
                            sub_141a676a0(a2->f0x9c_32);
                            sub_143077320(((void *)(a1->f0x138_64)), a1->f0x140_16);
                        }
                    }
                    if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != 0) {
                        v11 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11, 0x1f13c983)   != 0) {
                            v12 = a1->f0x518_64;
                            if (!((v12 >> 54) & 1)) {
                                a1->f0x518_64 = v12 | 0x40000000000000;
                            }
                            v13 = (void *)sub_144da10f0(a2->f0x9c_32);
                            if (v13 != NULL) {
                                sub_14199f2d0(v13, 1);
                            }
                        }
                    }
                }
            }
            v14 = sub_144e6ea40(a2->f0x9c_32);
            if (v14 != 0) {
                v15 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v14)));
                local_19 = 1;
                sub_140264ac0(v15, 0xa6e929e1, &local_19, 1);
            }
            v16 = a1->f0x518_64;
            if ((v16 >> 57) & 1) {
                return;
            }
            v17 = a1->f0x2c0_32;
            if (__builtin_expect(!!(v17 != 0x1ffff), 0)) {
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
                v19 = v17 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((v17 ^ v20) <= 0x1ffff) {
                    v21 = v18->f0x30_32;
                    if ((v20 & v21) == v21) {
                        v22 = (void *)v18->f0x0_64;
                        if (v22 != NULL) {
                            v23 = ((char *)(v22)) + v19 * v18->f0x8_32;
                            if ((*(uint32_u *)(((char *)(v23)) + 208) & 0x7ff) == 13) {
                                sub_142f81280(((struct s_1404f4ef0_43 *)(v23)), 16, 0.0f);
                                v16 = a1->f0x518_64;
                            }
                        }
                    }
                }
            }
            if ((v16 & 0x200000000000000) != 0) {
                return;
            }
            v24 = v16 | 0x200000000000000;
            a1->f0x518_64 = v24;
            return;
        }
    }
    v25 = a1->f0x518_64;
    if (__builtin_expect(!!((v25 & 0x100000000000000) != 0), 0)) {
        v24 = v25 & 0xfeffffffffffffff;
        a1->f0x518_64 = v24;
    }
    return;
}

void sub_14114f500(struct s_14114f500_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v9;
    void *v3, *v4, *v8;
    int32_t v5;
    uint8_t v10, v11;
    struct s_14114ffb0_0 *v12;
    uint32_t local_3c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = ((char *)((void *)a1)) + v1;
        v4 = ((char *)(v3)) + 1726;
        if (__builtin_expect(!!(*(uint8_t *)v4 == (uint8_t)a2), 0)) {
            *(uint8_t *)(((char *)(v3)) + 1633) = 0;
            *(uint8_t *)(((char *)(v3)) + 1664) = 0;
            *(uint8_t *)(((char *)(v3)) + 1695) = 255;
            *(uint8_t *)v4 = 255;
            *(uint8_t *)(((char *)(v3)) + 1757) = 0;
            v2 = v2 | ((uint32_t)1 << ((uint32_t)v1 & 0x1f));
        }
        v1 = v1 + 1;
    } while (v1 != 31);
    local_3c = v2;
    v5 = a1->f0x79c_32;
    if (__builtin_expect(!!(v5 <= 0), 1)) {
        return;
    }
    v6 = ((int64_t)v5 << 2) + ((int64_t)v5 << 3);
    v7 = 0;
    for (;;) {
        v8 = ((char *)((void *)a1)) + v7;
        v9 = *(uint32_u *)(((char *)(v8)) + 1952);
        v10 = *(uint8_t *)(((char *)(v8)) + 1960);
        v11 = *(uint8_t *)(((char *)(v8)) + 1961);
        sub_1451c3a70();
        v12 = (struct s_14114ffb0_0 *)sub_1403004d0(v9);
        if (v12 != NULL) {
            sub_14114ffb0(v12, a1, v10, v11, ((uint64_t)(&local_3c)));
        }
        v7 = v7 + 12;
        if (v6 == v7) break;
    }
    return;
}

void sub_14114f610(struct s_14114f610_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14114f610_33 *v1;
    uint64_t v2, v3, v7, v10, v14, v16, v17, v18, v47, v48, v64, v68;
    struct s_14114f610_34 *v4;
    uint8_t v5, v9, v40;
    struct s_14114f610_46 *v6;
    struct s_14114f610_35 *v8, *v11;
    uint32_t v12, v19, v21, v22, v23, v26, v28, v29, v31, v34, v35, v36, v42, v43, v49, v51, v52, v53,
        v56, v58, v59, v65;
    uint16_t v13, v37, v45;
    void *v15, *v24, *v25, *v38, *v46, *v54, *v55;
    struct s_14114f610_38 *v20;
    struct s_14114f610_53 *v27;
    struct s_14114f610_39 *v30;
    struct s_14114f610_40 *v32;
    struct s_140dcf0a0_2 *v33;
    struct s_14114f610_41 *v39;
    struct s_14114f610_47 *v41;
    struct s_14114fe10_0 *v44;
    struct s_14114f610_42 *v50;
    struct s_14114f610_44 *v57;
    struct s_14114fd30_3 *v60;
    struct s_14114f610_43 *v61;
    struct s_14114f610_45 *v62;
    struct s_14114f610_48 *v63;
    struct s_14114f610_50 *v66;
    struct s_14114f610_51 *v67;
    uint8_t local_248[80];
    uint32_t local_1f4;
    uint8_t local_1f0[24];
    uint8_t local_1d8[16];
    uint32_t local_1a8;
    uint8_t local_178[56];
    uint8_t local_140[256];

    v1 = (struct s_14114f610_33 *)a1->f0x1e0_64;
    *(uint64_u *)&local_248[72] = a2;
    v2 = a1->f0x10_64;
    v3 = a1->f0x3f0_64;
    *(uint32_u *)&local_248[52] = a3;
    *(uint64_u *)&local_248[64] = v2;
    v4 = (struct s_14114f610_34 *)sub_145440e00(v1, ((void *)(v3)));
    *(ptr_u *)&local_248[40] = v4;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        v5 = (v4->f0x3c_8 & 0x40) >> 6;
    }
    if (__builtin_expect(!!((uint8_t)sub_1452fec40(a1->f0xd0_32, v1, 0) != 0), 0)) {
        if ((uint8_t)sub_14114fdc0(a1) == 0) {
            v6 = (struct s_14114f610_46 *)sub_144edcc30(((struct s_1400016d0_33 *)(*(uint64_u *)&local_248[64])), 0);
            if (v6 != NULL) {
                v7 = sub_14114fd10(((void *)(v6->f0x10_64)));
                v5 = (uint8_t)v7 | v5;
            }
        }
    }
    v8 = ((struct s_1401f16c0_34 *)(*(ptr_u *)(a1->f0x1e0_64 + 24)));
    if (v8 == NULL) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0xb0220d24)   != 0 ? v8 : NULL;
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(*(uint64_u *)&local_248[64] + 156)) != 0) {
            v9 = 0;
        } else if (v11 == NULL) {
            v9 = 0;
        } else {
            v9 = (uint8_t)sub_1452fec90(v11->f0x48_32);
        }
        if ((uint8_t)sub_1452fecb0(v8->f0x48_32, 61) != 0) {
            v10 = (uint32_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_144da28f0)(*(uint32_u *)(a1->f0x10_64 + 156), 61)   << 1;
        } else {
            v10 = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint32_u *)&local_248[52];
    *(uint32_u *)&local_1f0[12] = 0x1ffff;
    *(uint32_u *)&local_1f0[8] = v10;
    *(uint64_u *)&local_178[48] = 64;
    *(uint32_u *)local_1f0 = (uint32_t)(v5 | v9) & 1;
    *(uint32_u *)&local_1f0[4] = v12;
    v13 = a1->f0x140_16;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        v14 = 0;
    } else {
        v15 = (void *)a1->f0x138_64;
        *(uint64_u *)&local_248[56] = v10;
        v16 = (uint32_t)v13 << 2;
        v17 = 0;
        v18 = 0;
        v14 = 0;
        do {
            v19 = *(uint32_u *)(((char *)(v15)) + v17);
            if (v19 == 0x1ffff) goto continue_b26;
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
            v21 = v19 & 0x1ffff;
            v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
            if ((v19 ^ v22) > 0x1ffff) goto continue_b26;
            v23 = v20->f0x30_32;
            if ((v22 & v23) != v23) goto continue_b26;
            v24 = (void *)v20->f0x0_64;
            if (v24 == NULL) goto continue_b26;
            v25 = ((char *)(v24)) + v21 * v20->f0x8_32;
            if (*(int32_u *)(((char *)(v25)) + 368) > 2) goto continue_b26;
            v26 = *(uint32_u *)(((char *)(v25)) + 348);
            *(ptr_u *)&local_1f0[16] = v15;
            if (v26 != 0x1ffff) {
                v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v28 = v26 & 0x1ffff;
                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
                if (__builtin_expect(!!((~v29 & v27->f0x30_32) != 0 || (v29 & 0x7fe0000) != (v26 & 0xfffe0000)), 0)) {
                    v30 = NULL;
                } else {
                    v30 = (struct s_14114f610_39 *)(v28 * v27->f0x8_32 + v27->f0x0_64);
                }
            } else {
                v30 = NULL;
            }
            sub_140a96670(((struct s_140551590_0 *)(v25)), local_1d8);
            v31 = *(uint32_u *)local_1d8;
            if (v31 == 0) {
                v15 = *(ptr_u *)&local_1f0[16];
            } else {
                if (v30 != NULL) {
                    if ((uint8_t)sub_144dd11b0(v30->f0x9c_32) == 0) {
                        v32 = ((struct s_140335de0_33 *)(*(ptr_u *)&local_248[40]));
                    } else {
                        v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_248[64]));
                        sub_140dcf0a0(&local_1a8, v30, v33);
                        if (__builtin_expect(!!((uint8_t)sub_14300d2b0(v33, local_1a8, v31) != 0), 0)) {
                            sub_1410ff3c0(((void *)(*(uint64_u *)&local_248[72])), v31, 3, 0);
                            v15 = *(ptr_u *)&local_1f0[16];
                            goto continue_b26;
                        }
                        v32 = ((struct s_140335de0_33 *)(*(ptr_u *)&local_248[40]));
                    }
                } else {
                    v32 = ((struct s_140335de0_33 *)(*(ptr_u *)&local_248[40]));
                }
                if (a1->f0x770_32 == 9) {
                    v34 = (uint32_t)*(uint64_u *)&local_248[56] | 0x80;
                    *(uint64_u *)&local_248[56] = v34;
                    *(uint32_u *)&local_1f0[8] = v34;
                }
                if (__builtin_expect(!!(v32 != NULL && (v32->f0x43_8 & 2) != 0), 0)) {
                    v35 = (uint32_t)*(uint64_u *)&local_248[56] | 0x80;
                    *(uint64_u *)&local_248[56] = v35;
                    *(uint32_u *)&local_1f0[8] = v35;
                }
                v36 = v18 + 1;
                *(uint32_u *)&local_178[52] = v36;
                *(uint32_u *)(local_248 + ((uint64_t)(uint32_t)v18 << 2) + 264) = v31;
                v14 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 | (uint8_t)sub_14114fcc0(((struct s_140551590_0 *)(v25))));
                v18 = v36;
                v15 = *(ptr_u *)&local_1f0[16];
            }
        continue_b26:
            v17 = v17 + 4;
        } while (v16 != v17);
        if ((uint32_t)v18 != 0) {
            v37 = a1->f0x140_16;
            v38 = (void *)a1->f0x138_64;
            *(uint64_u *)&local_248[40] = v14;
            v39 = (struct s_14114f610_41 *)sub_140a09cc0(v38, v37);
            if (v39 != NULL) {
                v40 = v39->f0x30_8;
                v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
                v42 = (uint32_t)(((uint64_t)v39 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                v43 = (((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000);
            } else {
                v43 = 0x1ffff;
            }
            *(uint32_u *)&local_1f0[12] = v43;
            v44 = ((struct s_140c39010_0 *)(*(ptr_u *)&local_248[72]));
            *(ptr_u *)local_1d8 = local_140;
            *(uint32_u *)&local_1d8[8] = v18;
            sub_14114fe10(v44, ((struct s_140004ce0_1 *)(local_1d8)), 3, ((struct s_14114fe10_3 *)(local_1f0)));
            v45 = a1->f0x140_16;
            if (v45 != 0) {
                v46 = (void *)a1->f0x138_64;
                v47 = (uint32_t)v45 << 2;
                v48 = 0;
                for (;;) {
                    v49 = *(uint32_u *)(((char *)(v46)) + v48);
                    if (v49 != 0x1ffff) {
                        v50 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
                        v51 = v49 & 0x1ffff;
                        v52 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2));
                        if ((v49 ^ v52) <= 0x1ffff) {
                            v53 = v50->f0x30_32;
                            if ((v52 & v53) == v53) {
                                v54 = (void *)v50->f0x0_64;
                                if (v54 != NULL) {
                                    v55 = ((char *)(v54)) + v51 * v50->f0x8_32;
                                    sub_140a96670(((struct s_140551590_0 *)(v55)), local_1d8);
                                    if (*(uint32_u *)local_1d8 != 0) {
                                        v56 = *(uint32_u *)(((char *)(v55)) + 348);
                                        if (__builtin_expect(!!(v56 != 0x1ffff), 0)) {
                                            v57 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                                            v58 = v56 & 0x1ffff;
                                            v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
                                            if ((~v59 & v57->f0x30_32) != 0) {
                                                v60 = NULL;
                                            } else if ((v59 & 0x7fe0000) != (v56 & 0xfffe0000)) {
                                                v60 = NULL;
                                            } else {
                                                v60 = (struct s_14114fd30_3 *)(v58 * v57->f0x8_32 + v57->f0x0_64);
                                            }
                                        } else {
                                            v60 = NULL;
                                        }
                                        sub_140a96670(((struct s_140551590_0 *)(v55)), &local_1f4);
                                        v61 = ((struct s_1400b1dd0_32 *)(*(ptr_u *)&local_248[72]));
                                        sub_14114fd30(((struct s_14156c390_33 *)(v61->f0x30_64)), ((void *)(v61->f0x40_64)), local_1f4, v60);
                                    }
                                }
                            }
                        }
                    }
                    v48 = v48 + 4;
                    if (v47 == v48) break;
                }
            }
            v14 = *(uint64_u *)&local_248[40];
        }
    }
    if (__builtin_expect(!!(a1->f0x550_32 != 2 || ((uint8_t)v14 & 1) != 0), 1)) {
        return;
    }
    v62 = (struct s_14114f610_45 *)a1->f0x10_64;
    v63 = (struct s_14114f610_48 *)sub_144dd7510(v62->f0x9c_32);
    if (v63 == NULL) {
        return;
    }
    v64 = sub_144eb3750(v63->f0x9c_32);
    if (((v64 != (uint64_t)v62) | (v64 == 0)) != 0) {
        return;
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_178)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_248[64])));
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_178)), ((uint64_t)(&local_1a8)), 0xe4b1cf68, 1, 1);
    sub_14306ae80(((struct s_141e2aca0_0 *)(&local_1a8)), ((struct s_141e2aca0_0 *)(local_1d8)));
    v65 = *(uint32_u *)(((char *)(sub_144f3f090(((struct s_141e2aca0_0 *)(local_1d8))))) + 8);
    v66 = (struct s_14114f610_50 *)sub_144de7c70(v65);
    if (v66 == NULL) {
        return;
    }
    v67 = (struct s_14114f610_51 *)sub_1450da490(v66->f0x9c_32);
    if (v67 != NULL && (v67->f0x13_8 & 8) == 0) {
        *(uint32_u *)local_1d8 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v68 = *(uint64_u *)&local_248[72];
        *(uint32_u *)&local_1d8[4] = *(uint32_u *)&local_248[52];
        *(uint64_u *)&local_1d8[8] = 0x1ffff00000008;
        sub_14133e5b0(((void *)(v68)), 0xe4b1cf68, 3, ((uint64_t)(local_1d8)));
    }
    return;
}

int8_t sub_14114fcc0(struct s_140a96670_0 *a1)
{
    uint32_t local_c;

    sub_140a96670(a1, &local_c);
    return sub_14114fce0(local_c);
}

int8_t sub_14114fce0(int32_t a1)
{
    if (a1 > 512117003) {
        if (a1 == 512117004 || a1 == 813690111) {
            return 1;
        }
    } else if (a1 == -1407026444 || a1 == -458109080) {
        return 1;
    }
    return 0;
}

int8_t sub_14114fd10(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if ((*(uint8_t *)(((char *)(a1)) + 859) & 0x10) == 0 && (*(uint8_t *)(((char *)(a1)) + 866) & 0x20) == 0) {
        v1 = *(uint8_t *)(((char *)(a1)) + 868) >> 7;
    }
    return v1;
}

void sub_14114fd30(struct s_14300cfb0_0 *a1, void *a2, uint32_t a3, struct s_14114fd30_3 *a4)
{
    struct s_14114fd30_32 *v1;
    uint8_t v2;
    struct s_14114fd30_33 *v3;
    uint32_t v4, v5;

    if (a3 == 0) {
        return;
    }
    v1 = (struct s_14114fd30_32 *)sub_1406d44d0(a1, a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0x3c_8 & 8) != 0) {
        v1->f0x3c_32 = 8;
        if (a4 != NULL) {
            v2 = a4->f0x30_8;
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
            v4 = (uint32_t)(((uint64_t)a4 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        } else {
            v5 = 0x1ffff;
        }
        v1->f0x40_32 = v5;
    }
    return;
}

int8_t sub_14114fdc0(struct s_14114fdc0_0 *a1)
{
    uint8_t v1;
    struct s_1452feca0_0 *v2;
    struct s_140300400_0 *v3, *v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1452feca0_0 *)a1->f0x1e0_64;
        v3 = (struct s_140300400_0 *)sub_145440e00(v2, ((void *)(a1->f0x3f0_64)));
        if (v3 == NULL) {
            v4 = v3;
        } else {
            v4 = (struct s_140300400_0 *)sub_140300400(v3, 0);
            v2 = (struct s_1452feca0_0 *)(uint64_t)(uint32_t)(uint64_t)v4;
        }
        v1 = (v3 != NULL) & (uint8_t)(uint64_t)v2;
    }
    return v1;
}

int8_t sub_14114fe10(struct s_14114fe10_0 *a1, struct s_14114fe10_1 *a2, uint32_t a3, struct s_14114fe10_3 *a4)
{
    uint32_t v1, v7;
    void *v2;
    struct s_14300cfb0_0 *v3;
    uint64_t v4, v5, v6, v11;
    struct s_14156cc80_0 *v8;
    struct s_14114fe10_36 *v9;
    uint8_t v10;
    uint8_t local_90[36];
    uint64_t local_68;
    uint8_t local_60[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = (struct s_14300cfb0_0 *)a1->f0x30_64;
        v4 = (uint64_t)v1 << 2;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v2)) + v5);
            if (v7 == 0) break;
            v8 = ((struct s_140003340_34 *)(*(ptr_u *)sub_14300cfb0(v3, v7)));
            if (v8 == NULL) break;
            v6 = v6 | ((uint64_t)1 << (sub_14156cc80(v8) & 0x3f));
            v5 = v5 + 4;
            if (v4 == v5) goto L_b9;
        }
        return 0;
    }
    v6 = 0;
L_b9:
    if ((a4->f0x8_8 & 4) != 0) {
        *(uint64_u *)local_90 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_90[8] = v6;
            v10 = v9->f0x8_8;
            *(uint32_u *)&local_90[16] = a3;
            *(uint64_u *)&local_90[20] = a4->f0x0_64;
            if (v10 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_90[8] = v6;
            *(uint32_u *)&local_90[16] = a3;
            *(uint64_u *)&local_90[20] = a4->f0x0_64;
        }
        v11 = a4->f0x8_64;
        *(ptr_u *)local_60 = local_90;
        *(ptr_u *)&local_60[8] = (void *)sub_1437e98c0;
        *(ptr_u *)&local_60[16] = (void *)sub_1437e9940;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        *(uint64_u *)&local_90[28] = v11;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_60)));
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_68 = v6;
        sub_14156c390(a1, &local_68, a3, ((struct s_14156c390_3 *)(a4)));
    }
    return 1;
}

void sub_14114ffb0(struct s_14114ffb0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a5;
    if (a2 != NULL) {
        if (a1->f0x10_16 != 0) {
            v2 = 4;
            v3 = 0;
            do {
                sub_141150030(((void *)(a1->f0x8_64 + v2)), a2, a3, a4, *(uint32_u *)v1);
                v3 = v3 + 1;
                v2 = v2 + 8;
            } while (v3 < a1->f0x10_16);
        }
    }
    return;
}

void sub_141150030(void *a1, void *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a5;
    v2 = *(uint8_t *)a1;
    if (__builtin_expect(!!(v2 <= 30), 0)) {
        if ((v1 >> ((uint32_t)v2 & 0x1f)) & 1) {
            sub_1452174a0(a2, v2, *(uint8_t *)(((char *)(a1)) + 1), a3, a4);
            sub_1452174f0(a2, *(uint8_t *)a1, *(uint8_t *)(((char *)(a1)) + 2), a3, a4);
        }
    }
    return;
}

void sub_1411500a0(struct class_1463c0050 *a1, struct s_1411500a0_1 *a2)
{
    struct s_1411500a0_32 *v1;
    struct s_1411500a0_33 *v2;
    uint32_t v3, v9;
    struct s_144ec04e0_0 *v4;
    struct s_1411500a0_34 *v5;
    int16_t v6;
    struct s_1411500a0_35 *v7;
    float v8;
    uint64_t v10;
    uint8_t local_54[12];
    uint8_t local_48[32];

    if ((a1->f0x51d_8 & 2) == 0) {
        return;
    }
    v1 = (struct s_1411500a0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1411500a0_33 *)v1->f0x898_64;
    if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) != 0) {
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_144ec04e0_0 *)sub_144f1bf10(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1411500a0_34 *)sub_14092e560(v2, a2);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x64_16;
    if (v6 < 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14507cca0(v3, (uint32_t)v6) == 0), 1)) {
        if ((uint8_t)sub_144ec04e0(v4, (uint32_t)v6) != 0) {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
            v8 = *(float_u *)&g_14abbe100 * 1.5f;
            v9 = (uint32_t)(((uint64_t)v2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_54 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            *(uint32_u *)&local_54[4] = v6;
            *(float_u *)&local_54[8] = v8;
            *(ptr_u *)local_48 = local_54;
            *(ptr_u *)&local_48[8] = (void *)sub_143076ce0;
            *(ptr_u *)&local_48[16] = (void *)sub_14236bed0;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            v10 = a1->f0x518_64;
            if ((v10 & 0x20000000000) != 0) {
                a1->f0x518_64 = v10 & 0xfffffdffffffffff;
            }
        }
    }
    return;
}
