#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/peds/peds_1402ed250.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8800.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a2580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/task/ai_1449a9630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a63400.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/task/ai_144fe3370.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450001a0.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450c10f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"
#include "americas/src/sub_story/game/peds/peds_1453f8e20.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d1de0.h"

int32_t class_1466be710::vf28()
{
    struct s_1406e3d60_32 *v1, *v5, *v6;
    uint32_t v2, v17, v23, v25;
    uint64_t v3, v4, v12, v13, v15, v19, v22, v24;
    struct s_1406e3d60_33 *v7, *v9, *v11, *v16, *v21;
    struct s_1406e3d60_36 *v8;
    void *v10;
    float v14;
    struct s_1406e3d60_38 *v18;
    uint8_t v20;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1406e3d60_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = sub_144e24670(v1->f0x9c_32);
    this->f0x258_64 = v3;
    if (v3 == 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e2a3b0(v1->f0x9c_32) != 3), 0)) {
        v4 = sub_1406e4300(v1);
        v5 = (struct s_1406e3d60_32 *)this->f0x10_64;
        if ((uint8_t)v4 == 0) {
            sub_1406e4350(v5);
        } else {
            sub_1406e4800(v5);
        }
    } else {
        v6 = v1;
        sub_1406e4350(v6);
    }
    v7 = (struct s_1406e3d60_33 *)this->f0x258_64;
    this->f0x260_64 = (uint64_t)v7 + 4896;
    this->f0x270_64 = (uint64_t)v7 + 5232;
    this->f0x268_64 = v7->f0x700_64;
    v8 = (struct s_1406e3d60_36 *)sub_144fe39f0(v1->f0x9c_32);
    sub_14524fbe0(v8, 1);
    v8->f0x64_32 = (v8->f0x64_32 & 0xfffffffe) | ((this->f0x140_32 >> 7) & 1);
    this->f0x334_8 = this->f0x334_8 & 0x87;
    if (__builtin_expect(!!((this->f0x141_8 & 2) != 0), 0)) {
        sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
    }
    sub_1406e42a0(this, v1);
    v9 = (struct s_1406e3d60_33 *)this->f0x258_64;
    v10 = ((char *)((void *)v9)) + 304;
    if ((v9->f0x131_8 & 8) == 0) {
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(this->f0x328_32) > 0x2710), 0)) {
            this->f0x328_32 = *(uint32_u *)&g_14abbef40;
            if ((uint8_t)sub_1406e4bd0(v1) != 0) {
                sub_1449a9a10(((struct s_14000af30_32 *)(v10)));
            }
        }
    }
    if ((v9->f0x131_8 & 0x10) == 0) {
        v11 = (struct s_1406e3d60_33 *)this->f0x258_64;
        if (__builtin_expect(!!(v11->f0x998_32 != 0), 1)) {
            sub_1456d1de0(((struct s_14000af30_32 *)(v10)));
        } else if (v11->f0x9b4_16 != 0xffff) {
            sub_1456d1de0(((struct s_14000af30_32 *)(v10)));
        } else {
            v12 = sub_144dc06c0(this->f0x324_32);
            if ((uint32_t)v12 > *(uint32_u *)&g_14a031688) {
                this->f0x324_32 = *(uint32_u *)&g_14abbef40;
                v13 = *(uint64_u *)&g_146df5b88;
                v14 = *(float_u *)&g_14a031690;
                v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                *(uint64_u *)&g_146df5b88 = v15;
                if (v14 > (float)(int32_t)((uint32_t)v15 & 0x7fff) * 3.051851e-5f) {
                    if (__builtin_expect(!!((uint8_t)sub_1406e4eb0(v1) != 0), 0)) {
                        sub_1456d1de0(((struct s_14000af30_32 *)(v10)));
                    }
                }
            }
        }
    }
    sub_1406e4120(((struct s_14000af30_32 *)(v10)));
    sub_1406e41a0(((struct s_14000af30_32 *)(v10)));
    if ((uint8_t)sub_1406e40e0(*(uint32_u *)(v1->f0x20_64 + 92), v1->f0x9c_32) != 0) {
        sub_1406e4640(((struct s_14000af30_32 *)(v10)));
    }
    sub_1406e4220(((struct s_14000af30_32 *)(v10)));
    v16 = (struct s_1406e3d60_33 *)this->f0x258_64;
    v17 = v16->f0x10_32 & 0x20000;
    v18 = (struct s_1406e3d60_38 *)sub_144fe39f0(v1->f0x9c_32);
    if (((v16->f0x14_32 & 0x1000000) | (v18->f0x60_32 & 2) | v17) != 0) {
        v19 = this->f0x270_64 + 678;
        v20 = *(uint8_t *)v19;
        *(uint8_t *)v19 = v20 | 4;
        if ((((v20 >> 2) | v20) & 1) == 0) {
            this->f0x33a_8 = 1;
        }
    }
    v21 = (struct s_1406e3d60_33 *)this->f0x258_64;
    v22 = sub_1453f8e20(this->f0x318_64);
    v23 = v21->f0x18_32;
    if (__builtin_expect(!!((uint8_t)v22 != (uint8_t)((v23 & 4) >> 2)), 0)) {
        v21->f0x18_32 = (v23 & 0xfffffffb) + ((uint64_t)(uint8_t)v22 << 2);
        if ((v21->f0x30_64 | v21->f0x20_64) != 0) {
            ((fn_t)v21->f0x38_64)(((char *)((void *)v21)) + 32, 66);
        }
    }
    sub_1406e44e0(((struct s_1406e44e0_0 *)(sub_144f855e0(v1->f0x9c_32))));
    v24 = this->f0x270_64 + 678;
    *(uint8_t *)v24 = (*(uint8_t *)v24 & 0xfd) | (uint8_t)(v17 >> 16);
    v25 = this->f0x334_32;
    *(uint8_t *)(this->f0x260_64 + 2129) = ((uint8_t)v25 >> 2) & 1;
    this->f0x334_32 = v25 & 0xffffdfff;
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

int32_t sub_1406e40e0(uint32_t a1, uint32_t a2)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1451b1100(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_144fc6490(a1) == 0) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(sub_144e4f2a0(a2) != 0);
        }
    }
    return v2;
}

void sub_1406e4120(struct s_1406e4120_0 *a1)
{
    uint16_t v1;
    struct class_1466ccf00 *v2;

    if ((a1->f0x5_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1406e4170(a1);
    if (__builtin_expect(!!(!((v1 >> 8) & 1)), 0)) {
        v2 = (struct class_1466ccf00 *)a1->f0x50_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x1_8 = a1->f0x1_8 | 1;
    return;
}

void sub_1406e4170(struct s_1406e4170_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x50_64 == 0), 0)) {
        a1->f0x50_64 = ((uint64_t)(sub_1406e4940(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

void sub_1406e41a0(struct s_1406e41a0_0 *a1)
{
    uint32_t v1;
    struct class_1466cd140 *v2;

    if ((a1->f0x6_8 & 0x20) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1406e41f0(a1);
    if (__builtin_expect(!!(!((v1 >> 21) & 1)), 0)) {
        v2 = (struct class_1466cd140 *)a1->f0xb8_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x2_8 = a1->f0x2_8 | 0x20;
    return;
}

void sub_1406e41f0(struct s_1406e41f0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xb8_64 == 0), 0)) {
        a1->f0xb8_64 = ((uint64_t)(sub_1406e4980(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

void sub_1406e4220(struct s_1406e4220_0 *a1)
{
    uint32_t v1;
    struct class_1466cd020 *v2;

    if ((a1->f0x6_8 & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1406e4270(a1);
    if (__builtin_expect(!!(!((v1 >> 17) & 1)), 0)) {
        v2 = (struct class_1466cd020 *)a1->f0x98_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x2_8 = a1->f0x2_8 | 2;
    return;
}

void sub_1406e4270(struct s_1406e4270_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x98_64 == 0), 0)) {
        a1->f0x98_64 = ((uint64_t)(sub_1406e4900(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

void sub_1406e42a0(struct class_1466be710 *a1, struct s_1406e4440_1 *a2)
{
    struct s_1406e42a0_32 *v1;
    struct s_1406e4440_1 *v2;

    if (__builtin_expect(!!((uint8_t)sub_1406e4440(a1->f0xd0_32, a2) != 0), 0)) {
        v1 = (struct s_1406e42a0_32 *)a1->f0x258_64;
        if (v1->f0x10c_32 >= 3) {
            v2 = (struct s_1406e4440_1 *)sub_140008bd0(((struct s_140008bd0_0 *)(((char *)((void *)v1)) + 96)), 18);
            if (v2 != NULL) {
                sub_1406e4440(a1->f0xd0_32, v2); return;
            }
        }
    }
    return;
}

int8_t sub_1406e4300(struct s_1406e4300_0 *a1)
{
    uint8_t v1;
    struct s_140079270_0 *v2;
    uint64_t v3;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (v1 == 3) {
            v2 = (struct s_140079270_0 *)sub_144d9f7c0(a1->f0x9c_32);
            if (v2 != NULL) {
                v3 = sub_144eea730(v2, 1, 0);
                return (uint8_t)v3 ^ 1;
            }
        }
        return 0;
    }
    v3 = sub_1408f0f80(a1, 0);
    return (uint8_t)v3 ^ 1;
}

void sub_1406e4350(struct s_1406e4350_0 *a1)
{
    struct s_1406e4350_32 *v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_1406e4350_32 *)sub_1406e43d0(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_1406e5090(v1, 0xfcf28bd5, 1);
        if (v1->f0x24_32 == 0) {
            if ((uint8_t)sub_1450001a0(a1->f0x9c_32) != 0) {
                sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 38, 1, 1, 5);
            }
        }
    }
    return;
}

void *sub_1406e43d0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf40e + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

uint64_t sub_1406e4440(uint32_t a1, struct s_1406e4440_1 *a2)
{
    uint64_t rax;
    uint64_t v1;
    struct s_1406e4440_32 *v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_38;

    if (__builtin_expect(!!((a1 & 0x1fc0000) == 0xc0000), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_1406e4440_32 *)sub_144eb3640(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 == NULL || v2->f0x3de0_32 == 0), 0)) {
            v1 = 0;
        } else {
            v3 = v2->f0x3e0c_32;
            sub_144fe3470(&local_38, a2, 0);
            v4 = local_38;
            v5 = v_fmul32x4(v4, v4);
            v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v1 = (uint32_t)(v_fcmp_olt32x4(v3, 0x358637bd) & v_fcmp_olt32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), 0x3d800000));
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1406e44e0(struct s_1406e44e0_0 *a1)
{
    uint8_t v1;
    void *v2;
    uint32_t v3, v8;
    struct s_1406e44e0_32 *v4;
    struct s_1406e44e0_33 *v5;
    int16_t v6;
    struct s_1406e44e0_34 *v7;
    struct s_1406e44e0_35 *v9;

    if ((a1->f0x14_8 & 2) != 0) {
        return;
    }
    v1 = a1->f0x1e0_8;
    if (v1 == 27 || v1 == 29) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((uint8_t)sub_1450c1120(((struct s_1400016d0_33 *)(v2))) != 0), 0)) {
        return;
    }
    v3 = *(uint32_u *)(((char *)(v2)) + 156);
    v4 = (struct s_1406e44e0_32 *)sub_144eb3780(v3);
    if (v4 != NULL && v4->f0x41_8 != 0) {
        return;
    }
    v5 = (struct s_1406e44e0_33 *)sub_144f85630(v3);
    if (v5 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eb5740(v5->f0x0_16, v5->f0x8_16) == 0) {
        return;
    }
    v6 = v5->f0x118_16;
    if (v6 == -1) {
        return;
    }
    v7 = (struct s_1406e44e0_34 *)sub_144eb7050(v5, (v6 > 1 ? (uint32_t)(uint16_t)v6 : 1) - 1);
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((v7->f0x30_8 & 0x60) != 0), 0)) {
        sub_140acef10(((struct s_140050480_35 *)(a1)), 1);
    }
    v8 = v7->f0xc_32;
    if (__builtin_expect(!!((v8 & 0x80000010) != 16), 0)) {
        if ((v8 & 4) == 0) {
            return;
        }
    }
    v9 = (struct s_1406e44e0_35 *)sub_145229d80(v5);
    if (v9 != NULL && (v9->f0x30_8 & 0x60) != 0) {
        sub_140acef10(((struct s_140050480_35 *)(a1)), 1); return;
    }
    return;
}

uint64_t class_1466cd020::vf3()
{
    struct s_1406e45e0_32 *v1, *v3;
    uint128_t v2, v5;
    uint64_t v4;

    v1 = (struct s_1406e45e0_32 *)this->f0x8_64;
    ((float (*)(FD_ANYARGS))sub_1406e46c0)(sub_144eb3750(v1->f0x9c_32), v1,   &v2);
    v3 = (struct s_1406e45e0_32 *)this->f0x8_64;
    this->f0x34_32 = v2;
    v4 = ((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_1406e4760)(sub_144eb3750(v3->f0x9c_32), v3,   &v5)).reg[0]);
    this->f0x3c_32 = v5;
    return v4;
}

void class_1466ccf00::vf3()
{
    this->f0x58_64 = 8;
    return;
}

void sub_1406e4640(struct s_1406e4640_0 *a1)
{
    uint32_t v1;
    struct class_1466ccb10 *v2;

    if ((a1->f0x6_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_144d9db40(((void *)(a1->f0x100_64))) == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    sub_1406e4690(a1);
    if (__builtin_expect(!!(!((v1 >> 20) & 1)), 0)) {
        v2 = (struct class_1466ccb10 *)a1->f0xb0_64;
        if (v2 != NULL) {
            v2->vt->vf3(v2);
        }
    }
    a1->f0x2_8 = a1->f0x2_8 | 0x10;
    return;
}

void sub_1406e4690(struct s_1406e4690_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xb0_64 == 0), 0)) {
        a1->f0xb0_64 = ((uint64_t)(sub_1406e4cc0(((struct s_1400016d0_33 *)(a1->f0x100_64)))));
    }
    return;
}

float sub_1406e46c0(struct s_14505a210_0 *a1, struct s_1406e46c0_1 *a2)
{
    uint128_t v1, v3;
    uint64_t v2, v4;
    uint64_t local_20;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    v3 = sub_1453f15c0(((struct s_140303700_1 *)(v2 != 0 ? v2 + 176 : (uint64_t)&g_14a1e8624)), v1);
    sub_144e523e0(&local_20, a2->f0xf8_16);
    v4 = local_20;
    return f32_fma((float)(int32_t)(((uint32_t)(v4 >> 32) + (uint32_t)v4 * 0x5cfaa7) & 0x7fffff), 2.4437904e-7f, 0.7f) * as_f32((uint32_t)v3);
}

__regs_t sub_1406e4760(struct s_14505a210_0 *a1, struct s_1406e4760_1 *a2)
{
    uint128_t v1, v3;
    uint64_t v2, v4;
    int32_t v5;
    uint64_t local_20;

    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    ((float (*)(FD_ANYARGS))sub_1453f15c0)(v2 != 0 ? v2 + 160 : (uint64_t)&g_14a1e8614, v1,   &v3);
    sub_144e523e0(&local_20, a2->f0xf8_16);
    v4 = local_20;
    v5 = ((uint32_t)(v4 >> 32) + (uint32_t)v4 * 0x5cfaa7) & 0x7fffff;
    return __regs(  (uint32_t)v5,   insert128(0x334cccce, as_u32(f32_fma((float)v5, 4.768372e-8f, 0.8f) * as_f32((uint32_t)v3)), 0, 32));
}

void sub_1406e4800(struct s_1406e4800_0 *a1)
{
    struct s_1406e4800_32 *v1;
    uint32_t v2;
    struct s_1406e4800_33 *v3;
    struct s_1406e4800_34 *v4;
    uint64_t v5;
    void *v6;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14a024608));
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1406e4800_33 *)sub_1454b9f30(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1401e8110(v3->f0x20_32, ((void *)(v3->f0x30_64)), 0xfcf28bd5) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_1450001a0(v2) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(sub_1406e43d0(v2), 0xfcf28bd5, 0); return;
    }
    v4 = (struct s_1406e4800_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 38, 0, 1, 5);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x70_64;
    v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
    if (v5 != 0) {
        ((fn_t)v5)(v6);
    }
    if (v6 != NULL) {
        *(ptr_u *)(((char *)(v6)) + 8) = a1;
    }
    v4->f0x60_64 = (uint64_t)sub_1449a9ad0;
    v4->f0x68_64 = (uint64_t)sub_1408d04c0;
    v4->f0x70_64 = (uint64_t)sub_140004380;
    return;
}

struct class_1466cd020 *sub_1406e4900(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd020 *v1;

    v1 = (struct class_1466cd020 *)sub_144f97130(144);
    ((struct class_1466cd020 *)(v1))->ctor(a1);
    v1->f0x28_32 = 17;
    return v1;
}

struct class_1466ccf00 *sub_1406e4940(struct s_1406e4b60_1 *a1)
{
    struct class_1466ccf00 *v1;

    v1 = (struct class_1466ccf00 *)sub_144f97130(320);
    ((struct class_1466ccf00 *)(v1))->ctor(a1);
    v1->f0x28_32 = 8;
    return v1;
}

struct class_1466cd140 *sub_1406e4980(struct s_1406e4b60_1 *a1)
{
    struct class_1466cd140 *v1;

    v1 = (struct class_1466cd140 *)sub_144f97130(160);
    ((struct class_1466cd140 *)(v1))->ctor(a1);
    v1->f0x28_32 = 21;
    return v1;
}

struct s_1400016d0_33 *class_1466cd140::vf3()
{
    struct s_1406e49c0_16 *v1;

    sub_1406e4a10(this);
    sub_144fe3370(((struct s_1400016d0_33 *)(this->f0x8_64)), ((char *)((void *)this)) + 128, ((char *)((void *)this)) + 132, 1);
    v1 = (struct s_1406e49c0_16 *)this->f0x8_64;
    this->f0x8c_32 = v1->f0xfa_8 != 8;
    return v1;
}

int32_t sub_1406e4a10(struct class_1466cd140 *a1)
{
    a1->f0x34_32 = 0;
    a1->f0x5c_32 = 0;
    return 0;
}

struct class_1466cd140 *class_1466cd140::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd140_vtbl *)((void *)&g_1466cd140));
    this->f0x30_64 = 8;
    this->f0x58_64 = 8;
    this->f0x80_64 = 0;
    this->f0x88_16 = 255;
    *(uint64_u *)(((char *)((void *)this)) + 140) = 2;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0x1ffff0001ffff;
    sub_1406e4a10(this);
    return this;
}

struct class_1466cd020 *class_1466cd020::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466cd020_vtbl *)((void *)&g_1466cd020));
    this->f0x30_8 = 0;
    this->f0x31_8 = 0;
    this->f0x48_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 52) = 0;
    this->f0x50_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 84) = 0;
    this->f0x64_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0x1ffff;
    this->f0x7c_64 = 0;
    this->f0x84_64 = 0x1ffff00000000;
    return this;
}

struct class_1466ccf00 *class_1466ccf00::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466ccf00_vtbl *)((void *)&g_1466ccf00));
    this->f0x34_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 8;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0xffffffff;
    this->f0x130_8 = this->f0x130_8 & 0xfc;
    this->f0x131_8 = 255;
    this->f0x134_32 = 0;
    this->f0x138_8 = 0;
    this->vf4();
    return this;
}

struct class_1466cd890 *class_1466cd890::ctor(struct s_1400016d0_33 *a2)
{
    this->vt = ((struct class_1466cd890_vtbl *)((void *)&g_1466cd890));
    this->f0x8_64 = (uint64_t)a2;
    sub_1406e4bb0(((struct s_1402f1f00_0 *)(((char *)((void *)this)) + 24)));
    this->f0x28_32 = 0;
    this->f0x10_64 = sub_144e24670(a2->f0x9c_32) + 304;
    return this;
}

struct s_1406e4bb0_0 *sub_1406e4bb0(struct s_1406e4bb0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return a1;
}

int8_t sub_1406e4bd0(struct s_1406e4bd0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_1402f2030(a1) == 0 || (a1->f0xe8_32 & 0x380000) == 0x180000), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1406e4ca0(a1->f0x9c_32, 16) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1406e5380(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142e1a6e0(((struct s_140001440_32 *)(sub_144eb3750(a1->f0x9c_32))), a1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14385e6e0(v1) != 0) {
        return 0;
    }
    v2 = sub_144e24670(v1);
    if (v2 != 0 && (*(uint8_t *)(v2 + 17) & 0x40) == 0 && (*(uint8_t *)(v2 + 20) & 8) == 0) {
        if ((uint8_t)sub_144a638b0(v1) != 0 && *(int8_t *)(v2 + 304) >= 0) {
            v3 = ((uint64_t)(sub_144e4f2a0(v1)));
            return v3 == 0;
        }
    }
    return 0;
}

int8_t sub_1406e4ca0(uint32_t a1, uint32_t a2)
{
    uint8_t local_4[4];

    return sub_1406e4d20(a1, a2, local_4);
}

struct class_1466ccb10 *sub_1406e4cc0(struct s_1406e4b60_1 *a1)
{
    struct class_1466ccb10 *v1;

    v1 = (struct class_1466ccb10 *)sub_144f97130(48);
    ((struct class_1466ccb10 *)(v1))->ctor(a1);
    v1->f0x28_32 = 20;
    return v1;
}

struct class_1466ccb10 *class_1466ccb10::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->ctor(a2);
    this->vt = ((struct class_1466ccb10_vtbl *)((void *)&g_1466ccb10));
    return this;
}

int8_t sub_1406e4d20(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1406e4d20_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v11, v12, v15, v17, v18, v19, v22, v24, v25, v26, v29, v31, v32;
    void *v7, *v13, *v16, *v20, *v23;
    uint128_t v9, v10, v14, v21;
    uint64_t v27, v28, v30;

    v1 = (struct s_1406e4d20_32 *)sub_144e24670(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x2fb0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x2fb8_64;
    v8 = v6 >> 7;
    v9 = (uint8_t)v6 & 0x7f;
    v10 = v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v11 = v8;
    for (;;) {
        v12 = v11 & v3;
        v13 = ((char *)(v7)) + (uint64_t)v12 * 336;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v10));
        if (v15 != 0) {
            v16 = ((char *)(v13)) + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 20) != a2) goto continue_1406e4dda;
                if ((v18 | (v12 << 4)) == -1) {
                    return 0;
                }
                for (;;) {
                    v19 = v8 & v3;
                    v20 = ((char *)(v7)) + (uint64_t)v19 * 336;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v10));
                    if (v22 != 0) {
                        v23 = ((char *)(v20)) + 16;
                        v24 = (uint16_t)v22;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v23)) + (uint64_t)v25 * 20) != a2) goto continue_1406e4e76;
                            v26 = (v19 << 4) | v25;
                            v27 = (uint64_t)v7 + (uint64_t)(v26 >> 4) * 336 + (uint64_t)(v25 & 0xf) * 20;
                            v28 = v26 != -1 ? v27 + 16 : 0;
                            if (v26 == -1) {
                                return 0;
                            }
                            v29 = *(uint32_u *)(v27 + 28);
                            if (__builtin_expect(!!(v29 != 0), 0)) {
                                v30 = sub_144dc06c0(v29);
                                if ((uint32_t)v30 <= *(uint32_u *)(v27 + 32)) {
                                    return 0;
                                }
                            } else {
                                v30 = 0;
                            }
                            *(uint32_u *)a3 = *(uint32_u *)(v28 + 4);
                            return 1;
                        continue_1406e4e76:
                            v31 = (v24 - 1) & v24;
                            v24 = v31;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                        return 0;
                    }
                    v8 = v19 + 1;
                }
            continue_1406e4dda:
                v32 = (v17 - 1) & v17;
                v17 = v32;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return 0;
}

int32_t sub_1406e4eb0(struct s_1406e4eb0_0 *a1)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3;
    void *v4;
    uint64_t v5;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_1406e4f40() == 0), 0)) {
        v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
        sub_144e40a00(v1, &local_28);
        v2 = local_28;
        v3 = v_fmul32x4(v2, v2);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 0.25f) {
            return 0;
        }
    }
    if ((uint8_t)sub_1413a36c0(((void *)(*(uint64_u *)&g_14a1e8948)), 10) == 0) {
        return 0;
    }
    v4 = (void *)sub_144e24670(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_1406e4f90(v4, a1);
    return v5;
}

int8_t sub_1406e4f40(void)
{
    uint16_t v1;
    uint8_t v2;
    struct s_1406e4f40_32 *v3;
    uint64_t v4, v5;
    void *v6;

    v1 = *(uint16_u *)&g_14a0316f0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = ((struct s_140088f00_0 *)(*(ptr_u *)&g_14a0316e8));
        if (__builtin_expect(!!(v3->f0x4_8 != 0), 0)) {
            v2 = 1;
        } else {
            v4 = (uint64_t)v1 - 1;
            v5 = 0;
            v6 = ((char *)((void *)v3)) + 28;
            for (;;) {
                if (v4 == v5) {
                    v5 = v1;
                    break;
                }
                v5 = v5 + 1;
                if (*(uint8_t *)v6 != 1) {
                    v6 = ((char *)(v6)) + 24;
                } else {
                    break;
                }
            }
            v2 = v5 < v1;
        }
    }
    return v2;
}

int8_t sub_1406e4f90(void *a1, struct s_1406e4f90_1 *a2)
{
    uint32_t v1;
    struct s_1406e4f90_33 *v2;
    uint64_t v3;

    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    if ((uint8_t)sub_1451b1100(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1406e5020(a2) == 0), 1)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1406e4f90_33 *)sub_144f855e0(v1);
    if ((v2 == NULL || v2->f0x1e0_8 != 22) && (*(uint8_t *)(((char *)(a1)) + 17) & 0x40) == 0 && (*(uint8_t *)(((char *)(a1)) + 20) & 8) == 0 && *(int8_t *)(((char *)(a1)) + 304) >= 0) {
        v3 = ((uint64_t)(sub_144e4f2a0(v1)));
        return v3 == 0;
    }
    return 0;
}

int8_t sub_1406e5020(void *a1)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_144f93c60(&local_28);
    local_48 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v1 = v_fsub32x4(local_38, local_28);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 2500.0f);
}

void sub_1406e5090(struct s_1406e5090_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v31, v32, v34, v35,
        v42, v46;
    void *v2, *v7, *v19, *v29, *v38;
    uint128_t v4, v8, v20, v30;
    uint64_t v16, v17, v18, v24, v25, v27, v28, v33, v37, v39, v43;
    uint16_t v36;
    uint8_t v40, v44;
    struct s_1406e5090_32 *v41;
    struct s_1406e5090_33 *v45;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x30_64;
    if ((uint8_t)sub_1401e8110(v1, v2, a2) == 0) {
        return;
    }
    if (v1 != 0) {
        v3 = v1 - 1;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(v2)) + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a2) goto continue_1406e5121;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b26;
                    v13 = v12 >> 4;
                    v14 = v13;
                    v15 = v11 & 0xf;
                    v16 = v1;
                    for (;;) {
                        v17 = v13;
                        v18 = v17 * 144;
                        v19 = ((char *)(v2)) + v18;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        v22 = v21 == 0 ? 16 : ctz32(v21);
                        if (__builtin_expect(!!(v13 != v14), 1)) {
                            if (v22 == 0) break;
                            v23 = v16 + 0x1ffffff;
                            v24 = 0;
                            for (;;) {
                                v25 = (uint64_t)v19 + (v24 << 3) + 16;
                                v26 = (*(uint32_u *)v25 >> 7) & v23;
                                if ((v14 < v26 ? (uint32_t)v16 : 0) + (v14 - v26) <= (v13 < v26 ? (uint32_t)v16 : 0) + (v13 - v26)) break;
                                v24 = v24 + 1;
                                if (v22 == v24) {
                                    v27 = v22;
                                    goto L_b23;
                                }
                            }
                            v28 = v15;
                            v29 = ((char *)(v2)) + (uint64_t)v14 * 144;
                            *(uint8_t *)(((char *)(v29)) + v28) = *(uint8_t *)(((char *)(v19)) + v24);
                            *(uint64_u *)(((char *)(v29)) + (v28 << 3) + 16) = *(uint64_u *)v25;
                            v2 = (void *)a1->f0x30_64;
                            v19 = ((char *)(v2)) + v18;
                            v30 = *(uint128_t *)v19;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            v27 = v31 == 0 ? 16 : ctz32(v31);
                        } else {
                            v27 = v22;
                            v24 = v15;
                        }
                        v32 = v27 - 1;
                        if (v32 != (uint32_t)v24) {
                            v33 = (uint32_t)v24;
                            *(uint8_t *)(((char *)(v19)) + v33) = *(uint8_t *)(((char *)(v19)) + v32);
                            *(uint64_u *)(((char *)(v19)) + (v33 << 3) + 16) = *(uint64_u *)(((char *)(v19)) + ((uint64_t)v32 << 3) + 16);
                            v2 = (void *)a1->f0x30_64;
                            v14 = v17;
                            v15 = v32;
                        } else {
                            v14 = v17;
                            v15 = v24;
                        }
                    L_b23:
                        if ((uint32_t)v27 != 16) break;
                        v34 = a1->f0x20_32;
                        v13 = (v13 + 1) & (v34 - 1);
                        v16 = v34;
                    }
                    *(uint8_t *)(((char *)(v2)) + (uint64_t)v14 * 144 + v15) = 128;
                    a1->f0x24_32 = a1->f0x24_32 - 1;
                    goto break_b26;
                continue_1406e5121:
                    v35 = (v10 - 1) & v10;
                    v10 = v35;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b26:
    v36 = a1->f0x18_16;
    if (v36 != 0) {
        v37 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v37 != 0) {
            v38 = (void *)a1->f0x10_64;
            v39 = ((uint32_t)v36 << 4) + (uint64_t)v38;
            do {
                v40 = *(uint8_t *)(v37 + 48);
                v41 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v40 << 3))));
                v42 = (uint32_t)((v37 - v41->f0x0_64) / v41->f0x8_32) & 0x1ffff;
                ((fn_t)*(uint64_u *)v38)((((uint32_t)v40 & 0x1f) << 17) | v42 | ((*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2)) << 5) & 0xffc00000), a2, 0, *(uint64_u *)(((char *)(v38)) + 8));
                v38 = ((char *)(v38)) + 16;
            } while ((uint64_t)v38 != v39);
        }
    }
    if (a3 != 0) {
        v43 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v43 != 0) {
            v44 = *(uint8_t *)(v43 + 48);
            v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3))));
            v46 = (uint32_t)((v43 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
            sub_1409a02e0((((uint32_t)v44 & 0x1f) << 17) | v46 | ((*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) << 5) & 0xffc00000), a2); return;
        }
    }
    return;
}

int32_t sub_1406e5380(struct s_1406e5380_0 *a1)
{
    struct s_1406e5380_32 *v1;
    uint32_t v2, v6;
    struct s_1406e5380_33 *v3;
    struct class_146354540 *v4;
    struct s_1406e5380_34 *v5;
    struct s_1406e5380_35 *v7, *v9;
    struct s_1404a2380_0 *v8;
    uint64_t v10;

    v1 = (struct s_1406e5380_32 *)sub_144e24670(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x2ff8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1406e5380_33 *)sub_144f1f810(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct class_146354540 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 190);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1406e5380_34 *)class_146354540__vf1(v4);
    if (__builtin_expect(!!(v5->f0x34_8 != 1), 1)) {
        return 0;
    }
    v6 = v5->f0x30_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = (struct s_1406e5380_35 *)a1->f0x20_64;
        if (v7 == NULL || (v7->f0x41b_8 & 0x40) == 0) {
            return 0;
        }
    } else {
        v8 = (struct s_1404a2380_0 *)sub_1400bf900(v6);
        if (v8 == NULL) {
            return 0;
        }
        v9 = (struct s_1406e5380_35 *)a1->f0x20_64;
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v10 = 0;
        } else {
            v10 = v9->f0x60_64;
        }
        if (__builtin_expect(!!((uint8_t)sub_1404a2380(v8, v10, 0) == 0), 1)) {
            return 0;
        }
        a1 = NULL;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
