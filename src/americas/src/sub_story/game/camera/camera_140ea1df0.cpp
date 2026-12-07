#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400fc330.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/control/control_1406131c0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fcb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a560.h"
#include "americas/src/sub_story/game/camera/camera_140f0a580.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/scene/scene_1413ab310.h"
#include "americas/src/sub_story/game/physics/physics_141fcd610.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ea500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1450b59a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f56b0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7e30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140ea1df0(struct class_146660100 *a1, struct s_140ea1df0_1 *a2)
{
    uint32_t v1, v6, v8, v9, v14, v18, v23, v25, v26;
    uint8_t v2;
    struct s_14537e3a0_0 *v3;
    void *v4, *v11, *v15, *v19, *v20, *v21;
    uint64_t v5, v12, v16;
    struct s_140ea1df0_33 *v7;
    struct s_140ea1df0_32 *v10;
    struct s_140ea4e70_1 *v13, *v17;
    struct s_1454c7e30_1 *v22;
    struct s_140ea1df0_34 *v24;

    v1 = a1->f0x1a0_32;
    v2 = a1->f0x1f0_8;
    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v1, v2) == 0), 0)) {
        sub_140ea20e0(a1); return;
    }
    v3 = (struct s_14537e3a0_0 *)sub_144eda700(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = ((char *)((void *)a1)) + 208;
    } else {
        if ((uint8_t)sub_14501bbd0(v1, v2) == 0) {
            v5 = 0;
        } else {
            v6 = v1 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
                if (v7 == NULL) {
                    v5 = 0;
                } else {
                    v8 = v7->f0x30_32;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2));
                    v5 = (((v1 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6 * v7->f0x8_32 + v7->f0x0_64 : 0;
                }
            } else {
                v5 = 0;
            }
        }
        v10 = (struct s_140ea1df0_32 *)sub_1406d37f0(v3, ((void *)(v5)));
        if (v10 != NULL && (a1->f0xd0_32 & 0x1f40000) != 0x200000 && v10->f0x1d0_32 == 4) {
            v11 = (void *)v10->f0x1b0_64;
            v12 = v10->f0x1ce_16;
            v13 = ((struct s_1401b6170_1 *)(((char *)((void *)v10)) + 320));
            sub_140ea2070(a1, v11, v12, v13);
            goto L_b16;
        }
        v4 = ((char *)((void *)a1)) + 208;
    }
    v14 = a1->f0x488_32;
    if (!(v14 - 3 < 2)) {
        v18 = a1->f0x1a0_32;
        v19 = ((char *)((void *)a1)) + 1128;
        v20 = ((char *)((void *)a1)) + 1168;
        v21 = ((char *)((void *)a1)) + 1184;
        if ((uint8_t)sub_14501bbd0(v18, a1->f0x1f0_8) == 0) {
            v22 = NULL;
        } else {
            v23 = v18 & 0x1ffff;
            if (v23 != 0x1ffff) {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) {
                    v22 = NULL;
                } else {
                    v25 = v24->f0x30_32;
                    v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v23 << 2));
                    v22 = (struct s_1454c7e30_1 *)((((v18 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23 * v24->f0x8_32 + v24->f0x0_64 : 0);
                }
            } else {
                v22 = NULL;
            }
        }
        sub_1454c7e30(a2, v22, v21, ((struct s_1400cb5a0_34 *)(v19)), ((uint64_t)(v20)), 1);
        if ((*(uint32_u *)v4 & 0x1fc0000) == 0x200000) {
            a1->f0x500_8 = a1->f0x500_8 | 1;
        }
    } else {
        if (v14 == 4) {
            v15 = (void *)a1->f0x468_64;
            v16 = a1->f0x486_16;
            v17 = ((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 1184));
            sub_140ea2070(a1, v15, v16, v17);
        }
    }
L_b16:
    if (__builtin_expect(!!(a1->f0x938_32 == -1 && a1->f0x488_32 == 3), 0)) {
        *(uint8_t *)(((char *)(sub_144e371c0(a2->f0x9c_32))) + 98) = 1;
    }
    return;
}

void sub_140ea2070(struct class_146660100 *a1, void *a2, uint16_t a3, struct s_140ea4e70_1 *a4)
{
    uint128_t local_18;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        a1->f0x938_32 = 2;
        sub_140ea20e0(a1); return;
    }
    local_18 = *(uint128_u *)(((char *)(a2)) + 44);
    if ((uint8_t)sub_140ea4e70(&local_18, a4) == 0) {
        if (__builtin_expect(!!(a1->f0x938_32 == 2), 0)) {
            sub_140ea2230(a1);
        }
        a1->f0x938_32 = 0;
        sub_140ea20e0(a1); return;
    }
    a1->f0x938_32 = 2;
    sub_140ea20e0(a1); return;
}

void sub_140ea20e0(struct class_146660100 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (a1->f0x488_32 - 3 >= 2) {
        return;
    }
    sub_144e71130(a1->f0x480_32);
    a1->f0x486_16 = 0;
    a1->f0x488_32 = 0;
    v1 = (void *)a1->f0x468_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x484_16 << 6);
        if (a1->f0x484_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x468_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x484_16);
        }
    }
    ((struct class_1465098c0 *)((struct class_1465098c0 *)((uint64_t)a1 + 1184)))->vf1(); return;
}

uint64_t class_1465098c0::vf1()
{
    uint128_t v1, v2, v4;
    uint64_t v3;

    this->f0x10_64 = 0x1ffff0001ffff;
    this->f0x18_32 = 0x1ffff;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    *(uint128_t *)(((char *)((void *)this)) + 32) = v4;
    *(uint128_t *)(((char *)((void *)this)) + 48) = v4;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0xff7fffffff7fffff;
    this->f0x60_8 = 0;
    this->f0x61_8 = this->f0x61_8 | 1;
    return 0x1ffff0001ffff;
}

void sub_140ea2230(struct class_146660100 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x280000) {
        a1->f0x378_32 = 0;
    }
    return;
}

float sub_140ea2250(struct s_140ea2250_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    float v3;
    uint8_t local_58[12];
    uint128_t local_48;

    v1 = sub_140ea22f0(a1);
    v2 = sub_144e63d10(a1->f0x9c_32);
    if (v2 != 0) {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(v2 + 1600)), local_58);
        v3 = *(float_u *)&local_58[8];
        if (v3 != -1000000.0f) {
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_48, local_58);
            v1 = (uint128_t)as_u32(*(float_u *)&local_58[8] - v3);
        }
    }
    return f32_max_x86(as_f32((uint32_t)v1), 0.1f);
}

float sub_140ea22f0(struct s_140ea22f0_0 *a1)
{
    uint32_t v1;
    struct s_140ea22f0_32 *v2;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = (struct s_140ea22f0_32 *)sub_144e63cf0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v1 = v2->f0x28_32;
        }
    }
    return as_f32(v1);
}

int32_t sub_140ea2340(struct s_140ea2340_0 *a1, void *a2)
{
    struct s_140ea2340_32 *v1;
    struct s_1442c2950_0 *v2;
    uint32_t v3, v7;
    uint128_t v4, v5, v6;

    if (__builtin_expect(!!((uint8_t)sub_140ea2410(a1->f0x9c_32) != 0), 0)) {
        v1 = (struct s_140ea2340_32 *)sub_141fcd610(a1, 0);
        if (v1 == NULL) {
            return 0;
        }
        v2 = (struct s_1442c2950_0 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v1->f0x34_32;
            if (v3 == 0x4c5dd09a) {
                v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                *(uint128_t *)a2 = v4;
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            if (__builtin_expect(!!(v3 == 0xeee0a2b6), 0)) {
                v5 = *(uint128_t *)(((char *)((void *)v2)) + 176);
                v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v4 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
                *(uint128_t *)a2 = v4;
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
            if ((uint8_t)sub_1442c5290(v1) != 0) {
                if ((uint32_t)sub_1442c2950(((struct s_1442c23e0_32 *)(v1->f0x20_64))) == 1) {
                    v4 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    *(uint128_t *)a2 = v4;
                    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                }
            }
            if ((uint8_t)sub_1442ea700(v1) == 0) {
                return 0;
            }
            if ((uint32_t)sub_1442c2950(((struct s_1442c23e0_32 *)(v1->f0x20_64))) != 2) {
                return 0;
            }
            v5 = *(uint128_t *)(((char *)((void *)v2)) + 176);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            *(uint128_t *)a2 = v4;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        v7 = 0;
    } else {
        v7 = 0;
    }
    return v7;
}

int8_t sub_140ea2410(uint32_t a1)
{
    struct s_140ea2410_32 *v1;
    uint8_t v2;

    v1 = (struct s_140ea2410_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xe4f_8 & 1;
    }
    return v2;
}

void sub_140ea2430(struct s_140ea2430_0 *a1, struct s_140ea24e0_1 *a2, uint32_t a3)
{
    a1->f0x660_64 = 128;
    sub_140ea24e0(((struct s_140005030_32 *)(((char *)((void *)a1)) + 1632)), a2, a3); return;
}

void sub_140ea2450(void *a1, struct s_140ea2450_1 *a2, void *a3, uint64_t a4)
{
    struct s_140ea2450_32 *v1;
    void *v2;
    uint128_t local_38;

    *(uint128_t *)a1 = *(uint128_t *)a3;
    if (a2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   != 0) {
            v1 = (struct s_140ea2450_32 *)a2->f0x1a8_64;
            if (v1 != NULL) {
                v2 = *(ptr_u *)(v1->f0x10_64 + 32);
                local_38 = *(uint128_t *)a3;
                sub_140ea4bc0(a1, v2, ((char *)((void *)a2)) + 80, ((struct s_140014c20_0 *)(&local_38)), a4, 0x3f800000, 0);
            }
        }
    }
    return;
}

void sub_140ea24e0(struct s_1450b59a0_0 *a1, struct s_140ea24e0_1 *a2, uint32_t a3)
{
    struct s_140ea24e0_35 *v1;
    struct s_140ea24e0_36 *v2;
    struct s_140ea24e0_37 *v3;
    struct s_1450f0720_1 *v4;
    struct s_1450b59a0_1 *v5;
    struct s_140ea24e0_38 *v6;
    uint8_t v7;
    struct s_140ea24e0_32 *v8;
    struct s_140ea24e0_33 *v9;
    struct s_140ea24e0_34 *v10, *v11;
    uint8_t local_40[24];

    if (a2 == NULL) {
        return;
    }
    sub_140ea2ba0(a1, a2);
    if (__builtin_expect(!!((a3 >> 8) & 1), 0)) {
        v1 = (struct s_140ea24e0_35 *)sub_144e258f0(a2);
        if (v1 != NULL) {
            v2 = (struct s_140ea24e0_36 *)v1->f0x170_64;
            if (v2 != NULL) {
                v3 = (struct s_140ea24e0_37 *)v2->f0x450_64;
                while (v3 != NULL) {
                    sub_1450b59a0(a1, ((struct s_14002cd70_0 *)(v3->f0x100_64)));
                    v3 = (struct s_140ea24e0_37 *)v3->f0x438_64;
                }
            }
        }
    }
    if (__builtin_expect(!!((a3 >> 9) & 1), 0)) {
        v4 = (struct s_1450f0720_1 *)a2->f0x38_64;
        if (v4 != NULL) {
            sub_1450f0720(((struct s_1450f0720_0 *)(local_40)), v4);
            v5 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_40[8]));
            v6 = ((struct s_140ea24e0_38 *)(*(ptr_u *)&local_40[16]));
            while (v5 != NULL) {
                sub_1450b59a0(a1, v5);
                if (v6 == NULL) break;
                v6 = (struct s_140ea24e0_38 *)v6->f0xa0_64;
                if (v6 == NULL) break;
                v5 = (struct s_1450b59a0_1 *)v6->f0x80_64;
            }
            sub_140735f40(((struct s_1400554e0_0 *)(local_40)));
        }
    }
    v7 = a2->f0x30_8;
    if (__builtin_expect(!!(v7 != 2), 0)) {
        if (v7 != 3) {
            return;
        }
        if (((uint8_t)a3 & 8) == 0) {
            sub_140ea2730(a1, a2->f0x9c_32);
        }
        if (((uint8_t)a3 & 0x10) == 0) {
            sub_140ea2ab0(a1, a2->f0x9c_32);
        }
        v8 = (struct s_140ea24e0_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_140ea24e0_33 *)v8->f0x898_64;
            if (__builtin_expect(!!(((v9 != NULL) & (v8->f0x10_8 >> 5)) == 1), 0)) {
                if (((uint8_t)a3 & 1) == 0) {
                    sub_140ea2ba0(a1, v9);
                }
                if (((uint8_t)a3 & 0x20) == 0) {
                    sub_140ea2890(a1, v9->f0x9c_32, a2, a3);
                }
            }
            v10 = (struct s_140ea24e0_34 *)v8->f0x8e8_64;
            if (((v10 != NULL) & (v8->f0x11_8 >> 3)) == 1) {
                if (((uint8_t)a3 & 1) == 0) {
                    sub_140ea2ba0(a1, v10);
                }
                if (((uint8_t)a3 & 0x20) == 0) {
                    if ((v8->f0x10_32 >> 11) & 1) {
                        v11 = (struct s_140ea24e0_34 *)v8->f0x8e8_64;
                    } else {
                        v11 = NULL;
                    }
                    sub_140ea2890(a1, v11->f0x9c_32, a2, a3);
                }
            }
        }
        if (((uint8_t)a3 & 0x20) == 0) {
            sub_140ea2890(a1, a2->f0x9c_32, 0, a3);
        }
    } else {
        if (((uint8_t)a3 & 0x20) == 0) {
            sub_140ea2890(a1, a2->f0x9c_32, 0, a3);
        }
        if (((uint8_t)a3 & 0x40) == 0) {
            sub_140ea29d0(a1, a2->f0x9c_32);
        }
        if ((int8_t)a3 >= 0) {
            sub_140ea27c0(a1, a2->f0x9c_32);
        }
    }
    return;
}

void sub_140ea2730(struct s_1450b59a0_0 *a1, uint32_t a2)
{
    struct s_140ea2730_32 *v1;
    struct s_140ea2730_33 *v2;
    uint32_t v3, v5, v6;
    struct s_140ea2730_34 *v4;
    void *v7, *v8;

    v1 = (struct s_140ea2730_32 *)sub_1450e1520(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_140ea2730_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + v5 * v4->f0x8_32;
            if (*(uint64_u *)(((char *)(v8)) + 56) != 0) {
                sub_140ea2ba0(a1, ((struct s_1400016d0_33 *)(v8))); return;
            }
        }
    }
    return;
}

void sub_140ea27c0(struct s_1450b59a0_0 *a1, uint32_t a2)
{
    struct s_140ea27c0_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v10, v12, v15, v16;
    void *v4;
    uint64_t v7, v11;
    struct s_140ea27c0_33 *v8;
    struct s_140ea27c0_35 *v13;
    struct s_140ea2ba0_1 *v14;

    v1 = (struct s_140ea27c0_32 *)sub_1450da530(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x74_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = (void *)v1->f0x78_64;
    v5 = 0;
    v6 = v2;
    do {
        v7 = (uint64_t)v3 << 3;
        v8 = ((struct s_1400856c0_33 *)(*(ptr_u *)(((char *)(v4)) + v7)));
        v9 = v8->f0x2c_32;
        if (v5 >= v9) break;
        v10 = *(uint32_u *)(v8->f0x30_64 + ((uint64_t)v5 << 3));
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v10 << 4);
        if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) {
            v12 = v9;
            goto continue_b9;
        }
        v13 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v11));
        if (v13 == NULL || (v13->f0x154_8 & 1) == 0) {
            v12 = v9;
            goto continue_b9;
        }
        v14 = (struct s_140ea2ba0_1 *)v13->f0x48_64;
        if (v14 == NULL) {
            v12 = v9;
        } else {
            sub_140ea2ba0(a1, v14);
            v4 = (void *)v1->f0x78_64;
            v12 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v7) + 44);
            v6 = v1->f0x74_32;
        }
    continue_b9:
        v15 = v5 + 1;
        v16 = v3 + 1 - (v15 < v12);
        v3 = v16;
        v5 = v15 >= v12 ? 0 : v15;
    } while (v3 < v6);
    return;
}

void sub_140ea2890(struct s_1450b59a0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_140ea2890_32 *v1;
    void *v2;
    uint32_t v3, v5, v7;
    struct s_140ea2890_33 *v4;
    struct s_140ea2ba0_1 *v6;
    struct s_140ea2890_34 *v8;

    v1 = (struct s_140ea2890_32 *)sub_144eb3780(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 64;
    if (((uint8_t)a4 & 8) == 0) {
        v3 = 0;
        for (;;) {
            if (v3 >= (uint32_t)sub_144db6280(v1->f0x8_64)) {
                return;
            }
            v4 = (struct s_140ea2890_33 *)sub_144db6390(v2, v3);
            if (((v4 == a3) | (v4 == NULL)) != 0) goto continue_b5;
            sub_140ea2ba0(a1, v4);
            sub_140ea2730(a1, v4->f0x9c_32);
            if (((uint8_t)a4 & 0x10) == 0) {
                sub_140ea2ab0(a1, v4->f0x9c_32);
            }
        continue_b5:
            v3 = v3 + 1;
        }
    }
    if (((uint8_t)a4 & 0x10) != 0) {
        v5 = 0;
        for (;;) {
            if (v5 >= (uint32_t)sub_144db6280(v1->f0x8_64)) {
                return;
            }
            v6 = (struct s_140ea2ba0_1 *)sub_144db6390(v2, v5);
            if (((v6 == a3) | (v6 == NULL)) == 0) {
                sub_140ea2ba0(a1, v6);
            }
            v5 = v5 + 1;
        }
    }
    v7 = 0;
    for (;;) {
        if (v7 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v8 = (struct s_140ea2890_34 *)sub_144db6390(v2, v7);
        if (((v8 == a3) | (v8 == NULL)) == 0) {
            sub_140ea2ba0(a1, v8);
            sub_140ea2ab0(a1, v8->f0x9c_32);
        }
        v7 = v7 + 1;
    }
    return;
}

void sub_140ea29d0(struct s_1450b59a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v9, v10;
    int32_t v2, v4, v7, v8;
    uint32_t v5, v11, v12;
    struct s_140ea29d0_32 *v6;
    uint8_t local_118[56];

    v1 = ((uint64_t)(sub_144f99da0(a2)));
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_118[48] = v1;
    v2 = 0;
    v3 = 1;
    v4 = 1;
    do {
        v5 = v2 == 19 ? 0 : v2 + 1;
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_118 + ((int64_t)v5 << 3) + 40)));
        if (v6->f0x30_8 != 3) {
            sub_140ea2ba0(a1, v6);
        }
        v7 = v6->f0x9c_32;
        v8 = v3 - 1;
        v9 = ((uint64_t)(sub_144f99da0(v7)));
        v10 = ((uint64_t)(sub_144f99dc0(v7)));
        if (__builtin_expect(!!((int32_t)v3 > 20 || v9 == 0), 0)) {
            v3 = v8;
        } else {
            v11 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v11 << 3) + 40) = v9;
            v4 = v11;
        }
        if (v10 == 0) goto continue_b10;
        if ((int32_t)v3 <= 19) {
            v12 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v12 << 3) + 40) = v10;
            v3 = (uint32_t)v3 + 1;
            v4 = v12;
        }
    continue_b10:
        v2 = v5;
    } while ((uint32_t)v3 != 0);
    return;
}

void sub_140ea2ab0(struct s_1450b59a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v9, v10;
    uint32_t v2, v4, v5, v8;
    uint32_t v6, v11, v12;
    struct s_140ea2ab0_32 *v7;
    uint8_t local_118[56];

    v1 = ((uint64_t)(sub_144f99da0(a2)));
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_118[48] = v1;
    v2 = 0;
    v3 = 1;
    v4 = 1;
    for (;;) {
        v5 = v3 - 1;
        v6 = v2 == 19 ? 0 : v2 + 1;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_118 + ((int64_t)v6 << 3) + 40)));
        sub_140ea2ba0(a1, v7);
        v8 = v7->f0x9c_32;
        v9 = ((uint64_t)(sub_144f99da0(v8)));
        v10 = ((uint64_t)(sub_144f99dc0(v8)));
        if (__builtin_expect(!!(v9 != 0), 0)) {
            if ((int32_t)v3 > 20) goto L_b6;
            v11 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v11 << 3) + 40) = v9;
            v5 = v3;
            v4 = v11;
        }
        if (__builtin_expect(!!((((int32_t)v5 < 20) & (v10 != 0)) == 1), 1)) {
            v12 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v12 << 3) + 40) = v10;
            v5 = v5 + 1;
            v4 = v12;
        }
        v5 = v5;
    L_b6:
        if (v5 == 0) break;
        v2 = v6;
        v3 = v5;
    }
    return;
}

void sub_140ea2ba0(struct s_1450b59a0_0 *a1, struct s_140ea2ba0_1 *a2)
{
    uint64_t rbp;
    struct s_140ea2ba0_34 *v1, *v48;
    int8_t v2, v12, v50, v76, v77, v83, v84, v97, v99, v108, v147, v173, v174, v180, v181;
    struct s_140ea2ba0_35 *v3;
    bool v4, v11, v18, v23, v27, v35, v38, v43, v47, v59, v66, v70, v72, v75, v81, v86, v95, v107, v114,
        v119, v123, v131, v134, v139, v143, v156, v163, v167, v169, v172, v178, v183, v192;
    uint16_t v5, v7, v10, v13, v26, v29, v80, v85, v88, v89, v101, v103, v106, v109, v122, v125, v177,
        v182, v185, v186;
    uint64_t v6, v8, v14, v15, v16, v17, v19, v20, v21, v22, v28, v30, v31, v36, v49, v51, v52, v53, v54,
        v64, v68, v71, v82, v87, v90, v91, v92, v93, v94, v102, v104, v110, v111, v112, v113, v115, v116,
        v117, v118, v124, v126, v127, v132, v144, v146, v148, v149, v150, v151, v161, v165, v168, v179,
        v184, v187, v188, v189, v190, v191, v196, v197;
    uint32_t v9, v24, v25, v33, v34, v37, v39, v41, v55, v56, v57, v58, v60, v61, v69, v78, v79, v100,
        v105, v120, v121, v129, v130, v133, v135, v137, v152, v153, v154, v155, v157, v158, v166, v175,
        v176, v194;
    void *v32, *v62, *v67, *v96, *v128, *v159, *v164, *v195;
    int64_t v40, v42, v44, v45, v46, v63, v65, v73, v74, v136, v138, v140, v141, v142, v160, v162, v170,
        v171;
    struct s_140ea2ba0_37 *v98;
    int32_t v145;
    struct s_140ea2ba0_38 *v193;
    uint8_t local_58[24];

    if (a2->f0x30_8 != 3) {
        sub_1450b59a0(a1, ((struct s_14002cd70_0 *)(a2->f0x38_64)));
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2 = v1->f0x138b_8;
        v3 = (struct s_140ea2ba0_35 *)sub_1450f21c0(a2->f0x9c_32);
        *(ptr_u *)&local_58[16] = a2;
        v4 = v3 == NULL;
        if (v4 || v2 == 0) {
            if (!v4) {
                sub_1450b59a0(a1, ((struct s_14002cd70_0 *)(v3->f0x28_64)));
            }
        } else {
            v5 = v3->f0x58e_16;
            v6 = (uint64_t)v5 & 0xff;
            if (v6 != 255) {
                if (__builtin_expect(!!((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1), 0)) {
                    sub_1450b59a0(a1, ((struct s_14002cd70_0 *)(v3->f0x28_64)));
                    goto L_b49;
                }
            }
            v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
            v8 = v5;
            v9 = v5;
            for (;;) {
                v10 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v8, v7);
                v11 = (uint16_t)v8 == v10;
                v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
                if (v11) break;
                v7 = (uint32_t)v8 + 256;
                v9 = v8;
            }
            *(ptr_u *)&local_58[8] = v1;
            if ((uint16_t)v9 > 255) {
                if ((uint8_t)v9 != 255) {
                    v12 = v9;
                } else {
                    do {
                        v13 = v3->f0x58e_16;
                    } while ((uint8_t)v13 == 255);
                    v12 = v13;
                }
            } else {
                for (;;) {
                continue_140ea2cb6:
                    v14 = *(uint64_u *)&g_14a9b3da8;
                    v12 = v14 >> 32;
                    if ((uint16_t)(v14 >> 32) == 64) continue;
                    v15 = v14 >> 48;
                    v16 = (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48));
                    v17 = atomic_cas64((uint64_t)&g_14a9b3da8, v14, v16);
                    v18 = v14 == v17;
                    if (__builtin_expect(!!(!v18), 0)) {
                        v19 = v18 ? v14 : v17;
                        for (;;) {
                            v12 = v19 >> 32;
                            if ((uint16_t)(v19 >> 32) == 64) goto continue_140ea2cb6;
                            v20 = v19 >> 48;
                            v21 = (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48));
                            v22 = atomic_cas64((uint64_t)&g_14a9b3da8, v19, v21);
                            v23 = v19 == v22;
                            if (v19 != v22) {
                                v19 = v23 ? v19 : v22;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v12 <= 63) break;
                }
                v24 = v12;
                v25 = v9 | 0x100;
                v26 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v25, (uint16_t)(v24 | 0x100));
                v27 = (uint16_t)v25 == v26;
                v28 = v27 ? (uint64_t)v25 : ((uint64_t)v25 & 0xffffffffffff0000) | v26;
                while (!v27) {
                    v29 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v28, (uint16_t)(((uint32_t)v28 & 0xffffff00) | v24));
                    v27 = (uint16_t)v28 == v29;
                    v28 = v27 ? v28 : (v28 & 0xffffffffffff0000) | v29;
                }
            }
            v30 = (uint64_t)v12 * 24;
            v31 = v30 + (uint64_t)g_14a9b3708;
            v32 = ((char *)((void *)g_14a9b3710)) + v30;
            v33 = *(uint32_u *)v31;
            for (;;) {
            continue_b26:
                if (__builtin_expect(!!((v33 & 0x1ff0000) == 0), 0)) {
                    v34 = atomic_cas32(v31, v33, v33 + 1);
                    v35 = v33 == v34;
                    if (v33 == v34) break;
                    v33 = v35 ? (uint64_t)v33 : (uint64_t)v34;
                } else {
                    v36 = v33;
                    v37 = atomic_cas32(v31, v33, v33 + 256);
                    v38 = v33 == v37;
                    if (v33 != v37) {
                        v33 = v38 ? v36 : (uint64_t)v37;
                        continue;
                    }
                    v39 = ((uint32_t)*(uint64_u *)v32 >> 7) & 0xffffff;
                    v40 = *(uint64_u *)v32;
                    v41 = v39;
                    while (v41 != 0) {
                        if (__builtin_expect(!!(v40 < 4294967296), 0)) {
                            pause();
                            v40 = *(uint64_u *)v32;
                        } else {
                            v42 = atomic_cas64((uint64_t)v32, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                            v43 = v40 == v42;
                            v44 = v43 ? v40 : v42;
                            if (v40 == v44) {
                                v33 = v36;
                                goto continue_b26;
                            }
                            v40 = v44;
                        }
                        v41 = v41 - 1;
                    }
                    v45 = *(uint64_u *)v32;
                    do {
                        *(uint64_u *)local_58 = v45;
                        for (; v45 <= 4294967295; v45 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v32, 1, local_58) != 0) {
                                v33 = v36;
                                goto continue_b26;
                            }
                        }
                        v46 = atomic_cas64((uint64_t)v32, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                        v47 = v45 == v46;
                        v45 = v47 ? v45 : v46;
                    } while (*(uint64_u *)local_58 != (uint64_t)v45);
                    v33 = v36;
                }
            }
            v48 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v49 = (uint64_t)v48 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
            *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v12 & 0x3f));
            sub_1450b59a0(a1, ((struct s_14002cd70_0 *)(v3->f0x28_64)));
            v50 = v3->f0x58e_16;
            v51 = (uint64_t)v48 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
            *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
            v52 = (uint8_t)v3->f0x58e_16;
            v53 = v52 * 24;
            v54 = v53 + (uint64_t)g_14a9b3708;
            v55 = atomic_add32(v54, 0xffffffff);
            v56 = v55 - 1;
            if ((uint8_t)v56 == 0) {
                if (__builtin_expect(!!((v56 & 0xff0000) == 0), 0)) {
                    if ((v56 & 0xff00) != 0) {
                        v57 = *(uint32_u *)v54;
                        for (;;) {
                            v58 = atomic_cas32(v54, v57, v57 & 0xffff00ff);
                            v59 = v57 == v58;
                            v60 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                            if (v57 != v58) {
                                v57 = v60;
                            } else {
                                break;
                            }
                        }
                        v61 = (v60 >> 8) & 0xff;
                        if (v61 != 0) {
                            v62 = ((char *)((void *)g_14a9b3710)) + v53;
                            v63 = *(uint64_u *)v62;
                            v64 = (uint64_t)v61 << 32;
                            *(uint64_u *)local_58 = v63;
                            for (;;) {
                                if (v63 < 0) {
                                    if ((uint8_t)sub_1400062d0(v62, v61, local_58) != 0) break;
                                    v63 = *(uint64_u *)local_58;
                                } else {
                                    v65 = atomic_cas64((uint64_t)v62, (uint64_t)v63, v63 + v64);
                                    v66 = v63 == v65;
                                    v63 = v66 ? v63 : v65;
                                    if (*(uint64_u *)local_58 == (uint64_t)v63) break;
                                    *(uint64_u *)local_58 = v63;
                                }
                            }
                        }
                    }
                } else {
                    v67 = ((char *)((void *)g_14a9b3718)) + v53;
                    v68 = v56;
                    for (;;) {
                        if (((uint32_t)v68 & 0xff0000) == 0) break;
                        v69 = atomic_cas32(v54, (uint32_t)v68, (uint32_t)(v68 - 0x10000));
                        v70 = (uint32_t)v68 == v69;
                        v71 = v70 ? (uint64_t)(uint32_t)v68 : (uint64_t)v69;
                        v72 = (uint32_t)v68 != v69;
                        if (v72) {
                            v68 = v71;
                        } else {
                            v73 = *(uint64_u *)v67;
                            for (;;) {
                                *(uint64_u *)local_58 = v73;
                                for (;;) {
                                    if (v73 > -1) {
                                        v74 = atomic_cas64((uint64_t)v67, (uint64_t)v73, (uint64_t)(v73 + 4294967296));
                                        v75 = v73 == v74;
                                        v73 = v75 ? v73 : v74;
                                        if (*(uint64_u *)local_58 == (uint64_t)v73) goto break_b118;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v67, 1, local_58) != 0) goto break_b118;
                                    v73 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b118:
                        if (!v72) break;
                    }
                }
            }
            v76 = v3->f0x58f_8;
            v77 = v3->f0x58e_8;
            v78 = (uint64_t)v76 - 1;
            v79 = ((uint32_t)v76 << 8) | v77;
            v80 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v79, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v78 == 0) | v77) | ((uint32_t)(uint8_t)v78 << 8)));
            v81 = (uint16_t)v79 == v80;
            v82 = v81 ? (uint64_t)v79 : ((uint64_t)v79 & 0xffffffffffff0000) | v80;
            if (__builtin_expect(!!(v81), 0)) {
                v83 = v78;
            } else {
                for (;;) {
                    v84 = (uint8_t)(v82 >> 8) - 1;
                    v85 = atomic_cas16((uint64_t)&v3->f0x58e_8, (uint16_t)v82, (uint16_t)(((uint8_t)(v82 >> 8) == 1 ? 255 : (uint32_t)v82 & 0xff) | ((uint32_t)v84 << 8)));
                    v86 = (uint16_t)v82 == v85;
                    if ((uint16_t)v82 != v85) {
                        v82 = v86 ? v82 : (v82 & 0xffffffffffff0000) | v85;
                    } else {
                        v83 = v84;
                        break;
                    }
                }
            }
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_58[16]));
            v1 = ((struct s_140038eb0_34 *)(*(ptr_u *)&local_58[8]));
            if (v83 != 0) {
                rbp = 0x100000000;
            } else {
                v87 = v52 << 32;
                v88 = *(uint16_u *)&g_14a9b3dac;
                v89 = *(uint16_u *)&g_14a9b3dae;
                v90 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v91 = v88;
                    *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v88;
                    v92 = (uint32_t)v90;
                    v93 = (v91 << 32) | ((uint64_t)v89 << 48) | v92;
                    v94 = atomic_cas64((uint64_t)&g_14a9b3da8, v93, (v91 << 48) | v87 | v92);
                    v95 = v93 == v94;
                    v90 = v95 ? v93 : v94;
                    v88 = v90 >> 32;
                    v89 = v90 >> 48;
                } while (v93 != v94);
                rbp = 0x100000000;
            }
        }
    L_b49:
        v96 = ((char *)((void *)v1)) + 5003;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v97 = *(uint8_t *)v96;
        v98 = (struct s_140ea2ba0_37 *)sub_144e63d10(a2->f0x9c_32);
        v99 = (v98 != NULL) & v97;
        v100 = (rbp & 0xffffffffffffff00) | v99;
        if (v99 == 1) {
            v101 = v98->f0x214_16;
            v102 = (uint64_t)v101 & 0xff;
            if (v102 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v102 >> 6) << 3) + 5016) >> ((uint64_t)v101 & 0x3f)) & 1) {
                    v100 = 0;
                    goto L_b89;
                }
            }
            v103 = ((uint32_t)v101 & 0xffffff00) + v102 + 256;
            v104 = v101;
            v105 = v101;
            for (;;) {
                v106 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v104, v103);
                v107 = (uint16_t)v104 == v106;
                v104 = v107 ? v104 : (v104 & 0xffffffffffff0000) | v106;
                if (v107) break;
                v103 = (uint32_t)v104 + 256;
                v105 = v104;
            }
            *(uint32_u *)&local_58[8] = v100;
            if ((uint16_t)v105 > 255) {
                if ((uint8_t)v105 != 255) {
                    v108 = v105;
                } else {
                    do {
                        v109 = v98->f0x214_16;
                    } while ((uint8_t)v109 == 255);
                    v108 = v109;
                }
            } else {
                for (;;) {
                continue_140ea3088:
                    v110 = *(uint64_u *)&g_14a9b3da8;
                    v108 = v110 >> 32;
                    if ((uint16_t)(v110 >> 32) == 64) continue;
                    v111 = v110 >> 48;
                    v112 = (uint32_t)(v110 + 1) | ((v111 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v111 << 1)) << 48));
                    v113 = atomic_cas64((uint64_t)&g_14a9b3da8, v110, v112);
                    v114 = v110 == v113;
                    if (!v114) {
                        v115 = v114 ? v110 : v113;
                        for (;;) {
                            v108 = v115 >> 32;
                            if ((uint16_t)(v115 >> 32) == 64) goto continue_140ea3088;
                            v116 = v115 >> 48;
                            v117 = (uint32_t)(v115 + 1) | ((v116 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v116 << 1)) << 48));
                            v118 = atomic_cas64((uint64_t)&g_14a9b3da8, v115, v117);
                            v119 = v115 == v118;
                            if (v115 != v118) {
                                v115 = v119 ? v115 : v118;
                            } else {
                                break;
                            }
                        }
                    }
                    if (v108 <= 63) break;
                }
                v120 = v108;
                v121 = v105 | 0x100;
                v122 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v121, (uint16_t)(v120 | 0x100));
                v123 = (uint16_t)v121 == v122;
                v124 = v123 ? (uint64_t)v121 : ((uint64_t)v121 & 0xffffffffffff0000) | v122;
                while (!v123) {
                    v125 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v124, (uint16_t)(((uint32_t)v124 & 0xffffff00) | v120));
                    v123 = (uint16_t)v124 == v125;
                    v124 = v123 ? v124 : (v124 & 0xffffffffffff0000) | v125;
                }
            }
            v126 = (uint64_t)v108 * 24;
            v127 = v126 + (uint64_t)g_14a9b3708;
            v128 = ((char *)((void *)g_14a9b3710)) + v126;
            v129 = *(uint32_u *)v127;
            for (;;) {
            continue_b71:
                if ((v129 & 0x1ff0000) == 0) {
                    v130 = atomic_cas32(v127, v129, v129 + 1);
                    v131 = v129 == v130;
                    if (v129 == v130) break;
                    v129 = v131 ? (uint64_t)v129 : (uint64_t)v130;
                } else {
                    v132 = v129;
                    v133 = atomic_cas32(v127, v129, v129 + 256);
                    v134 = v129 == v133;
                    if (v129 != v133) {
                        v129 = v134 ? v132 : (uint64_t)v133;
                        continue;
                    }
                    v135 = ((uint32_t)*(uint64_u *)v128 >> 7) & 0xffffff;
                    v136 = *(uint64_u *)v128;
                    v137 = v135;
                    while (v137 != 0) {
                        if (__builtin_expect(!!(v136 < 4294967296), 0)) {
                            pause();
                            v136 = *(uint64_u *)v128;
                        } else {
                            v138 = atomic_cas64((uint64_t)v128, (uint64_t)v136, (uint64_t)(v136 + -4294967296));
                            v139 = v136 == v138;
                            v140 = v139 ? v136 : v138;
                            if (v136 == v140) {
                                v129 = v132;
                                goto continue_b71;
                            }
                            v136 = v140;
                        }
                        v137 = v137 - 1;
                    }
                    v141 = *(uint64_u *)v128;
                    do {
                        *(uint64_u *)local_58 = v141;
                        for (; v141 <= 4294967295; v141 = *(uint64_u *)local_58) {
                            if (__builtin_expect(!!((uint8_t)sub_140006180(v128, 1, local_58) != 0), 1)) {
                                v129 = v132;
                                goto continue_b71;
                            }
                        }
                        v142 = atomic_cas64((uint64_t)v128, (uint64_t)v141, (uint64_t)(v141 + -4294967296));
                        v143 = v141 == v142;
                        v141 = v143 ? v141 : v142;
                    } while (*(uint64_u *)local_58 != (uint64_t)v141);
                    v129 = v132;
                }
            }
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_58[16]));
            v100 = *(uint32_u *)&local_58[8];
            v144 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v108 >> 6) << 3) + 5016;
            *(uint64_u *)v144 = *(uint64_u *)v144 | ((uint64_t)1 << (v108 & 0x3f));
        }
        if (v98 == NULL) goto L_b100;
    L_b89:
        sub_1450b59a0(a1, ((struct s_14002cd70_0 *)(v98->f0x860_64)));
        v145 = v98->f0xb48_32;
        if (v145 >= 1) {
            v146 = 0;
            do {
                sub_1450b59a0(a1, ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)((void *)v98)) + (v146 << 3) + 2880))));
                v146 = v146 + 1;
            } while ((uint64_t)v145 != v146);
        }
        if (__builtin_expect(!!((uint8_t)v100 != 0), 1)) {
            v147 = v98->f0x214_16;
            v148 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v147 >> 6) << 3) + 5016;
            *(uint64_u *)v148 = *(uint64_u *)v148 & rol64(0xfffffffffffffffe, v147 & 0x3f);
            v149 = (uint8_t)v98->f0x214_16;
            v150 = v149 * 24;
            v151 = v150 + (uint64_t)g_14a9b3708;
            v152 = atomic_add32(v151, 0xffffffff);
            v153 = v152 - 1;
            if ((uint8_t)v153 == 0) {
                if ((v153 & 0xff0000) == 0) {
                    if ((v153 & 0xff00) != 0) {
                        v154 = *(uint32_u *)v151;
                        for (;;) {
                            v155 = atomic_cas32(v151, v154, v154 & 0xffff00ff);
                            v156 = v154 == v155;
                            v157 = v156 ? (uint64_t)v154 : (uint64_t)v155;
                            if (v154 != v155) {
                                v154 = v157;
                            } else {
                                break;
                            }
                        }
                        v158 = (v157 >> 8) & 0xff;
                        if (v158 != 0) {
                            v159 = ((char *)((void *)g_14a9b3710)) + v150;
                            v161 = (uint64_t)v158 << 32;
                            v160 = *(uint64_u *)v159;
                            *(uint64_u *)local_58 = v160;
                            for (;;) {
                                if (v160 < 0) {
                                    if ((uint8_t)sub_1400062d0(v159, v158, local_58) != 0) break;
                                    v160 = *(uint64_u *)local_58;
                                } else {
                                    v162 = atomic_cas64((uint64_t)v159, (uint64_t)v160, v160 + v161);
                                    v163 = v160 == v162;
                                    v160 = v163 ? v160 : v162;
                                    if (*(uint64_u *)local_58 == (uint64_t)v160) break;
                                    *(uint64_u *)local_58 = v160;
                                }
                            }
                        }
                    }
                } else {
                    v164 = ((char *)((void *)g_14a9b3718)) + v150;
                    v165 = v153;
                    for (;;) {
                        if (((uint32_t)v165 & 0xff0000) == 0) break;
                        v166 = atomic_cas32(v151, (uint32_t)v165, (uint32_t)(v165 - 0x10000));
                        v167 = (uint32_t)v165 == v166;
                        v168 = v167 ? (uint64_t)(uint32_t)v165 : (uint64_t)v166;
                        v169 = (uint32_t)v165 != v166;
                        if (v169) {
                            v165 = v168;
                        } else {
                            v170 = *(uint64_u *)v164;
                            for (;;) {
                                *(uint64_u *)local_58 = v170;
                                for (;;) {
                                    if (v170 > -1) {
                                        v171 = atomic_cas64((uint64_t)v164, (uint64_t)v170, (uint64_t)(v170 + 4294967296));
                                        v172 = v170 == v171;
                                        v170 = v172 ? v170 : v171;
                                        if (*(uint64_u *)local_58 == (uint64_t)v170) goto break_b132;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v164, 1, local_58) != 0) goto break_b132;
                                    v170 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b132:
                        if (!v169) break;
                    }
                }
            }
            v173 = v98->f0x215_8;
            v174 = v98->f0x214_8;
            v175 = (uint64_t)v173 - 1;
            v176 = ((uint32_t)v173 << 8) | v174;
            v177 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v176, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v175 == 0) | v174) | ((uint32_t)(uint8_t)v175 << 8)));
            v178 = (uint16_t)v176 == v177;
            v179 = v178 ? (uint64_t)v176 : ((uint64_t)v176 & 0xffffffffffff0000) | v177;
            if (__builtin_expect(!!(v178), 0)) {
                v180 = v175;
            } else {
                for (;;) {
                    v181 = (uint8_t)(v179 >> 8) - 1;
                    v182 = atomic_cas16((uint64_t)&v98->f0x214_8, (uint16_t)v179, (uint16_t)(((uint8_t)(v179 >> 8) == 1 ? 255 : (uint32_t)v179 & 0xff) | ((uint32_t)v181 << 8)));
                    v183 = (uint16_t)v179 == v182;
                    if ((uint16_t)v179 != v182) {
                        v179 = v183 ? v179 : (v179 & 0xffffffffffff0000) | v182;
                    } else {
                        v180 = v181;
                        break;
                    }
                }
            }
            a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_58[16]));
            if (v180 == 0) {
                v184 = v149 << 32;
                v185 = *(uint16_u *)&g_14a9b3dac;
                v186 = *(uint16_u *)&g_14a9b3dae;
                v187 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v188 = v185;
                    *(uint16_u *)(g_14a9b3d20 + (v149 << 1)) = v185;
                    v189 = (uint32_t)v187;
                    v190 = (v188 << 32) | ((uint64_t)v186 << 48) | v189;
                    v191 = atomic_cas64((uint64_t)&g_14a9b3da8, v190, (v188 << 48) | v184 | v189);
                    v192 = v190 == v191;
                    v187 = v192 ? v190 : v191;
                    v185 = v187 >> 32;
                    v186 = v187 >> 48;
                } while (v190 != v191);
            }
        }
    }
L_b100:
    v193 = (struct s_140ea2ba0_38 *)sub_144e525d0(a2->f0x9c_32);
    if (v193 != NULL && v193->f0x92_8 == 1) {
        v194 = v193->f0x1c_32;
        if (v194 != 0) {
            v195 = (void *)v193->f0x20_64;
            v196 = (uint64_t)v194 << 3;
            v197 = 0;
            do {
                sub_1450b59a0(a1, ((struct s_14002cd70_0 *)(*(uint64_u *)*(uint64_u *)(((char *)(v195)) + v197))));
                v197 = v197 + 8;
            } while (v196 != v197);
        }
    }
    return;
}

uint64_t sub_140ea3660(struct s_140ea3660_0 *a1, void *a2)
{
    struct s_140ea3660_32 *v1;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    void *v4;

    v1 = (struct s_140ea3660_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        if (v1->f0x10_32 != 0) {
            v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1->f0x8_64 + 32)));
            v2 = *(uint128_t *)(((char *)((void *)v1)) + 32);
            v3 = *(uint128_t *)(((char *)((void *)v1)) + 48);
            *(uint128_t *)a2 = v3;
            v4 = ((char *)(a2)) + 16;
            *(uint128_t *)v4 = v2;
            v5 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v6 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v7 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v8 = *(uint128_t *)(((char *)((void *)a1)) + 96);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v11 = v_fmul32x4(v_fsub32x4(v2, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v12 = (uint32_t)v10;
            v13 = v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5))));
            v14 = (uint32_t)v11;
            v15 = v_fmuladd32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
            *(uint128_t *)a2 = v_fsub32x4(v13, v15);
            *(uint128_t *)v4 = v_fadd32x4(v13, v15);
            return (uint64_t)v1;
        }
    }
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    return (uint64_t)v1;
}

void sub_140ea3780(struct s_140ea3780_0 *a1, struct s_140ea3780_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_140ea3780_32 *v1;
    struct s_140ea3780_33 *v2;
    v256_t v3, v6, v7, v8, v10, v11, v12, v13, v14, v21, v22, v23, v24, v25, v26, v31, v65, v77;
    uint32_t v4, v16, v19, v73;
    uint64_t v5, v9, v20, v38, v39, v46, v47, v80, v82, v87, v88;
    struct s_140ea3780_35 *v15;
    uint128_t v17, v28, v29, v30, v32, v33, v34, v35, v42, v44, v48, v49, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v75, v76, v78;
    struct s_14017dc60_0 *v18;
    void *v27, *v36, *v40, *v41, *v74, *v84;
    struct s_140ea3780_38 *v37;
    struct class_14667b290 *v43, *v70, *v72;
    uint8_t v45, v79;
    float v50;
    struct s_140ea3780_37 *v71;
    uint16_t v81;
    struct s_140ea3780_40 *v83, *v85;
    struct s_140ea3780_39 *v86;
    uint64_t local_16f8;
    uint64_t local_16f0;
    uint128_t local_16e8;
    uint128_t local_16d8;
    uint128_t local_16c8;
    uint128_t local_16b8;
    uint128_t local_16a8;
    uint128_t local_1698;
    uint128_t local_1688;
    uint8_t local_1678[40];
    uint8_t local_1650[1133];
    uint8_t local_11d8[176];
    uint8_t local_1128[224];
    uint8_t local_1048[572];
    uint8_t local_e08[1296];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[176];
    uint8_t local_3a8[224];
    uint8_t local_2c8[572];

    __chkstk();
    local_16f8 = a3;
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return;
    }
    v1 = (struct s_140ea3780_32 *)sub_144e63d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ea3780_33 *)v1->f0x928_64;
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)&local_3a8[192] = 0;
    *(uint128_u *)&local_3a8[200] = 0;
    *(ptr_u *)&local_3a8[216] = local_2c8;
    *(uint32_u *)&local_3a8[208] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_1678)));
    if (*(uint8_t *)(*(uint64_u *)local_1678 + 30) != 3) {
        memcpy(local_8f8, local_1678, 1552);
    } else {
        v3 = *(v256_u *)local_1678;
        local_16f0 = a4;
        v4 = *(uint32_u *)&local_1678[36];
        *(v256_u *)local_8f8 = v3;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 2;
            if (v4 >= 257) {
                *(uint32_u *)&local_8f8[32] = v4;
            }
            memcpy(local_8d0, local_1650, v5);
            *(uint32_u *)&local_8f8[36] = v4;
        }
        v6 = *(v256_u *)&local_1650[1024];
        v7 = *(v256_u *)&local_1650[1101];
        v8 = *(v256_u *)&local_1650[1088];
        v9 = *(uint64_u *)&local_11d8[32];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_1650[1056];
        v10 = *(v256_u *)local_11d8;
        *(v256_u *)&local_8d0[1101] = v7;
        *(v256_u *)&local_8d0[1088] = v8;
        *(v256_u *)&local_8d0[1024] = v6;
        v11 = *(v256_u *)&local_11d8[48];
        *(uint64_u *)&local_458[32] = v9;
        *(v256_u *)local_458 = v10;
        v12 = *(v256_u *)&local_11d8[80];
        *(v256_u *)&local_458[48] = v11;
        v13 = *(v256_u *)&local_11d8[112];
        *(v256_u *)&local_458[80] = v12;
        v14 = *(v256_u *)&local_11d8[144];
        *(v256_u *)&local_458[112] = v13;
        *(v256_u *)&local_458[144] = v14;
        memcpy(local_3a8, local_1128, 144);
        v15 = ((struct s_140036d30_32 *)(*(ptr_u *)&local_1128[144]));
        *(ptr_u *)&local_3a8[144] = v15;
        if (v15 != NULL) {
            v16 = atomic_add32((uint64_t)&v15->f0x3c_32, 1);
        }
        v17 = *(uint128_u *)&local_1128[152];
        a4 = local_16f0;
        *(uint128_u *)&local_3a8[167] = *(uint128_u *)&local_1128[167];
        *(uint128_u *)&local_3a8[152] = v17;
    }
    v18 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_1128[144]));
    *(ptr_u *)local_8f8 = local_458;
    if (v18 != NULL) {
        sub_14017dc60(v18, 1);
    }
    *(uint32_u *)&local_1128[192] = 0;
    *(uint128_u *)&local_1128[200] = 0;
    *(ptr_u *)&local_1128[216] = local_1048;
    *(uint32_u *)&local_1128[208] = 6;
    *(uint64_u *)&local_1048[48] = 128;
    *(uint32_u *)&local_1048[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_e08)));
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_1678, local_e08, 1296);
    } else {
        v19 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_1678 = *(v256_u *)local_e08;
        *(uint64_u *)&local_1678[32] = 256;
        if (v19 != 0) {
            v20 = (uint64_t)v19 << 2;
            if (v19 >= 257) {
                *(uint32_u *)&local_1678[32] = v19;
            }
            memcpy(local_1650, &local_e08[40], v20);
            *(uint32_u *)&local_1678[36] = v19;
        }
        v21 = *(v256_u *)&local_e08[1096];
        v22 = *(v256_u *)&local_e08[1128];
        v23 = *(v256_u *)&local_e08[1064];
        *(v256_u *)&local_1650[1101] = *(v256_u *)&local_e08[1141];
        *(v256_u *)&local_1650[1088] = v22;
        *(v256_u *)&local_1650[1056] = v21;
        v24 = *(v256_u *)&local_e08[1184];
        v25 = *(v256_u *)&local_e08[1216];
        *(v256_u *)&local_1650[1024] = v23;
        *(v256_u *)local_11d8 = v24;
        *(v256_u *)&local_11d8[32] = v25;
        v26 = *(v256_u *)&local_e08[1264];
        *(v256_u *)&local_11d8[64] = *(v256_u *)&local_e08[1248];
        *(v256_u *)&local_11d8[80] = v26;
    }
    *(ptr_u *)local_1678 = local_11d8;
    v27 = ((char *)((void *)a1)) + 112;
    v28 = *(uint128_t *)v27;
    if (__builtin_expect(!!(0.1f > v2->f0x28_f32), 1)) {
        v29 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2)) + 0.1f);
        local_16b8 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v28 = v_shuffle32x4(v28, local_16b8, 0, 1, 6, 3);
    }
    v30 = *(uint128_t *)local_16f8;
    local_1698 = v30;
    local_16a8 = v28;
    ((struct class_1465098c0 *)((struct class_1465098c0 *)local_e08))->ctor(((uint64_t)(a1)), a2, 0, ((uint64_t)(&local_16a8)), ((uint64_t)(&local_1698)), 1, 0, 0, 1, 0, 0, 0, 1);
    v31 = *(v256_u *)&local_e08[16];
    *(v256_u *)(a4 + 32) = *(v256_u *)&local_e08[32];
    *(v256_u *)(a4 + 16) = v31;
    *(uint128_t *)(a4 + 64) = *(uint128_t *)&local_e08[64];
    *(uint128_t *)(a4 + 80) = *(uint128_t *)&local_e08[80];
    *(uint16_u *)(a4 + 96) = *(uint16_u *)&local_e08[96];
    if (__builtin_expect(!!((uint8_t)(v2->f0xc_8 - 1) > 1), 0)) {
        v32 = *(uint128_t *)local_16f8;
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v35 = v2->f0x2c_32;
        v36 = (void *)sub_144febb80(local_1678);
        *(uint128_t *)local_e08 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v28);
        local_1688 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        *(uint128_t *)&local_e08[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v33, v33, 1, 3), v32);
        sub_1453159b0(v36, local_e08, &local_1688);
        v37 = (struct s_140ea3780_38 *)a5;
        v38 = *(uint64_u *)local_1678 + 31;
        *(uint8_t *)v38 = *(uint8_t *)v38 | 0x20;
        v39 = (uint64_t)local_1678;
    } else {
        v40 = (void *)a6;
        v41 = ((char *)((void *)a1)) + 64;
        if (!(*(uint64_u *)v40 != 0)) {
            v43 = (struct class_14667b290 *)sub_144f97130(128);
            if (v43 != NULL) {
                ((struct class_14667b290 *)(v43))->ctor();
            }
            *(ptr_u *)v40 = v43;
            if (a2 == NULL || a2->f0x30_8 != 3) {
                v44 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                v45 = 0;
            } else {
                v46 = sub_140ea43e0(a2, 0);
                v47 = sub_140ea4360(a2->f0x9c_32, 0, 0);
                if (!((uint8_t)v46 != 0 || (uint8_t)v47 != 0)) {
                    v44 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    v45 = 0;
                } else {
                    v44 = u128(0x3f8000003f19999a, 0x3f8000003f800000);
                    v45 = 1;
                }
            }
            v48 = VCALL(v2, 6)(v2);
            v49 = VCALL(v2, 5)(v2);
            v50 = (as_f32((uint32_t)v49) + as_f32((uint32_t)v48)) * as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2));
            sub_14517f870(((struct class_14667b290 *)(*(uint64_u *)v40)), v2->f0x2c_32, insert128(v49, as_u32(v50), 0, 32));
            v42 = *(uint128_t *)local_16f8;
            if (v45 != 0) {
                v51 = (uint128_t)as_u32(f32_fma(v50, 0.5f, as_f32((uint32_t)v_shuffle64x2(v42, v42, 1, 2))));
                local_16c8 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
                v42 = v_shuffle32x4(v42, local_16c8, 0, 1, 6, 3);
                *(uint128_t *)local_16f8 = v42;
            }
        } else {
            v42 = *(uint128_t *)local_16f8;
        }
        local_16d8 = v_sub16x8(v28, v42);
        v52 = v_shuffle32x4(v_fsub32x4(v28, v42), local_16d8, 0, 1, 2, 7);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v52);
        v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = rsqrtps(v57);
        v59 = *(uint32_u *)(*(uint64_u *)v40 + 44);
        local_16e8 = v42;
        v60 = v_shuffle32x4(v_fmuladd32x4(v_fcmp_olt32x4(0, v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v42), local_16e8, 0, 1, 2, 7);
        v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v62 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61), v60));
        v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
        v64 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v60), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v60), 0, 1, 2, 7);
        *(uint128_t *)local_16f8 = v64;
        v65 = *(v256_u *)v41;
        *(v256_u *)&local_e08[16] = *(v256_u *)(((char *)((void *)a1)) + 80);
        *(v256_u *)local_e08 = v65;
        v66 = *(uint128_t *)v27;
        v67 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e08[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v67, v67, 1, 3), v66);
        sub_140135d00(&local_e08[16], &local_e08[32]);
        v68 = *(uint128_u *)&local_e08[16] ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_e08[16] = v68;
        v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_e08[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v69, v69, 1, 3), v28);
        v70 = ((struct class_14667b290 *)(*(ptr_u *)v40));
        v71 = (struct s_140ea3780_37 *)sub_144febb80(local_8f8);
        v72 = (struct class_14667b290 *)v71->f0x140_64;
        v37 = (struct s_140ea3780_38 *)a5;
        if (v72 != v70) {
            if (v70 != NULL) {
                v73 = atomic_add32((uint64_t)&v70->f0x3c_32, 1);
                v72 = (struct class_14667b290 *)v71->f0x140_64;
            }
            if (__builtin_expect(!!(v72 != NULL), 0)) {
                sub_14017dc60(((struct s_14002eb40_35 *)(v72)), 1);
            }
            v74 = (void *)local_16f8;
            v71->f0x140_64 = (uint64_t)v70;
            v64 = *(uint128_t *)v74;
        }
        v75 = *(uint128_t *)local_e08;
        v76 = *(uint128_t *)&local_e08[32];
        v77 = *(v256_u *)local_e08;
        v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(v256_u *)(((char *)((void *)v71)) + 144) = *(v256_u *)&local_e08[32];
        *(v256_u *)(((char *)((void *)v71)) + 112) = v77;
        *(uint128_t *)(((char *)((void *)v71)) + 48) = v75;
        *(uint128_t *)(((char *)((void *)v71)) + 64) = v68;
        *(uint128_t *)(((char *)((void *)v71)) + 80) = v76;
        *(uint128_t *)(((char *)((void *)v71)) + 96) = v_fmuladd32x4(v_shuffle64x2(v78, v78, 1, 3), 0x4200000042000000, v64);
        v71->f0x15c_32 = 1;
        v39 = (uint64_t)local_8f8;
    }
    *(ptr_u *)(v39 + 1560) = v37;
    if (v37->f0x20_32 == 3) {
        sub_144e710b0(v37);
    }
    v79 = a7;
    v80 = v37->f0x0_64;
    if (__builtin_expect(!!(v80 == 0), 0)) {
        sub_144ec6720();
        v81 = v37->f0x1c_16;
        v82 = (uint32_t)v81 << 6;
        v83 = (struct s_140ea3780_40 *)sub_144f97130(v82);
        if (v81 != 0 && v83 != NULL) {
            v84 = ((char *)((void *)v83)) + v82;
            v85 = v83;
            do {
                *(v256_u *)(((char *)((void *)v85)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v85 = v256(0, 0, 0, 0);
                v85->f0x20_64 = 0xffffffff00000000;
                v85->f0x28_16 = 0xffff;
                v85 = ((struct s_1400d2070_32 *)(((char *)((void *)v85)) + 64));
            } while (v85 != v84);
        }
        v37->f0x0_64 = (uint64_t)v83;
        sub_144ec6670();
        v37->f0x24_8 = 1;
        v80 = v37->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)v39)), ((void *)(v80)), v37->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)v39 + 16) = v37;
    *(uint64_u *)(v39 + 1144) = 0x800000;
    *(uint64_u *)(v39 + 1136) = 0x4103a84;
    *(uint64_u *)(v39 + 1152) = 0x80050000;
    sub_140ea4730(((struct s_140ea4730_0 *)(a4)), ((struct s_140095710_0 *)(v39)), 0, 1);
    VCALL(a4, 2)(a4, v39);
    if (v79 == 0) {
        *(uint32_u *)(v39 + 2152) = 384;
        v86 = ((struct s_140d03720_33 *)(*(ptr_u *)v39));
        v86->f0x1f_8 = (v86->f0x1f_8 & 0xf8) | 6;
        v86->f0x8_64 = sub_1452b3730(384);
    }
    sub_1400d0610(((struct s_140095710_0 *)(v39)), 1);
    *(uint64_u *)&local_1048[48] = 128;
    *(uint32_u *)&local_1128[212] = 0;
    v87 = *(uint64_u *)&local_1128[216];
    if ((uint64_t)local_1048 != v87 && v87 != 0) {
        sub_144d9c130(v87);
    }
    *(uint32_u *)&local_1128[208] = 6;
    *(uint64_u *)&local_1128[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_1678)));
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_3a8[212] = 0;
    v88 = *(uint64_u *)&local_3a8[216];
    if ((uint64_t)local_2c8 != v88 && v88 != 0) {
        sub_144d9c130(v88);
    }
    *(uint32_u *)&local_3a8[208] = 6;
    *(uint64_u *)&local_3a8[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

float sub_140ea42f0(struct s_140ea42f0_0 *a1)
{
    return as_f32(a1->f0xb0_32);
}

float sub_140ea4300(struct s_140ea4300_0 *a1)
{
    return as_f32(a1->f0xb4_32);
}

struct class_1465098c0 *class_1465098c0::vf2(struct s_140095710_0 *a2)
{
    struct class_1465098c0 *v1;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0;
    v1 = (struct class_1465098c0 *)this->sub_140ea4350(&local_20);
    local_28 = (uint64_t)this;
    sub_1451ae490(a2, &local_28);
    return (struct class_1465098c0 *)v1;
}

struct class_1465098c0 *class_1465098c0::sub_140ea4350(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1413ab310;
    return this;
}

int8_t sub_140ea4360(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_140ea4360_32 *v1;
    uint8_t v2;
    uint16_t v3, v6, v7;
    struct s_140ea4360_33 *v4;
    struct s_140ea4360_34 *v5;

    v1 = (struct s_140ea4360_32 *)sub_144e23bb0(a1);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = v1->f0x10_32;
        if (__builtin_expect(!!((v2 & 3) != 0 && ((v2 >> 1) & a3) == 0), 1)) {
            v3 = v1->f0x24_16;
            if (v3 != 0) {
                v4 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v5 = (struct s_140ea4360_34 *)sub_144f1ba00(v4->f0xc_32, ((void *)(v4->f0x10_64)), v3);
                if (v5 != NULL) {
                    v6 = v5->f0x38_16;
                    if (__builtin_expect(!!(((uint32_t)v6 & 0x3080) != 0), 0)) {
                        return 1;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2 == 0), 1)) {
        v7 = *(uint16_u *)sub_1452f5830(a1);
        if (__builtin_expect(!!(((uint32_t)v7 & 0x780) != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140ea43e0(struct s_140ea43e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v10;
    struct s_140ea43e0_32 *v5;
    struct s_140ea43e0_33 *v6;
    int32_t v8, v11;
    struct s_140ea43e0_34 *v9;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_140dcf180(v1) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_140ea2410(v1) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((uint64_t)(sub_1452f5830(v1)));
    v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((*(uint8_t *)v3 & 4) != 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_140ea43e0_32 *)sub_144fa1860(v4);
    if (v5 != NULL && (int8_t)v5->f0xe41_8 < 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (struct s_140ea43e0_33 *)sub_144da10f0(v4);
    if (v6 == NULL || a2 != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v6)) + 288)), 114);
    if (v7 == -1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = v6->f0x1a4_32;
    if (v8 < 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v9 = ((struct s_1400601e0_33 *)(((char *)((void *)v6)) + 424));
    v10 = (uint32_t)v8;
    do {
        if ((v9->f0x0_32 ^ v7) > 255) goto continue_140ea44ac;
        v11 = v9->f0x4_32;
        if (((uint32_t)v11 & 0x7fffffff) != 0x54ecebda) goto continue_140ea44ac;
        if (__builtin_expect(!!(v11 < 0), 1)) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = v9->f0x8_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    continue_140ea44ac:
        v9 = ((struct s_1400601e0_33 *)(((char *)((void *)v9)) + 16));
        v10 = v10 - 1;
    } while (v10 != 0);
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

struct class_1465098c0 *class_1465098c0::ctor(uint64_t a2, struct s_1400016d0_33 *a3, struct s_14003d350_38 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14)
{
    uint32_t v1, v4, v5, v6, v11, v14, v25, v26;
    uint8_t v2, v7, v12, v13, v15, v16, v17, v20, v21, v22, v29;
    struct s_140ea44c0_32 *v3;
    struct s_140ea44c0_33 *v8;
    uint64_t v9, v10;
    void *v18, *v19, *v24, *v27, *v28, *v30;
    struct s_140ea44c0_34 *v23;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];

    this->vt = ((struct class_1465098c0_vtbl *)((void *)&g_1465098c0));
    this->f0x10_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = *(uint8_t *)(a2 + 48);
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)((a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | v5;
        a2 = v5;
    }
    this->f0x10_32 = v1;
    this->f0x14_32 = 0x1ffff;
    if (a3 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a3->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint64_t)a3 - v8->f0x0_64;
        v10 = v8->f0x8_32;
        a2 = v9 % v10;
        v11 = (uint32_t)(v9 / v10) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    v12 = a13;
    v13 = a12;
    v14 = (a2 & 0xffffffffffffff00) | a11;
    v15 = a10;
    v16 = a9;
    v17 = a7;
    v18 = (void *)a6;
    v19 = (void *)a5;
    v20 = a14;
    v21 = a8;
    this->f0x14_32 = v6;
    this->f0x18_32 = 0x1ffff;
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v22 = a4->f0x30_8;
        v23 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3))));
        v24 = ((char *)((void *)a4)) - v23->f0x0_64;
        local_70 = (uint64_t)v23;
        local_78 = v23->f0x8_32;
        v25 = (uint32_t)((uint64_t)v24 / local_78) & 0x1ffff;
        v26 = (((uint32_t)v22 & 0x1f) << 17) | v25 | ((*(uint32_u *)(*(uint64_u *)(local_70 + 40) + ((uint64_t)v25 << 2)) << 5) & 0xffc00000);
        v14 = v14;
    } else {
        v26 = 0x1ffff;
    }
    this->f0x18_32 = v26;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)v19;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)v18;
    v27 = ((char *)((void *)this)) + 64;
    *(uint64_u *)v27 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v27)) + 8) = 0x7f7fffff7f7fffff;
    v28 = ((char *)((void *)this)) + 80;
    *(uint64_u *)v28 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v28)) + 8) = 0xff7fffffff7fffff;
    this->f0x61_8 = (this->f0x61_8 & 0xfe) | v20;
    v29 = (a3 != NULL) & (uint8_t)v14;
    this->f0x60_8 = (v12 << 7) | ((v13 << 5) | ((v17 << 3) | v21 | (v16 << 1) | (v15 << 2))) | (v29 << 4);
    if (__builtin_expect(!!(v29 != 1), 1)) {
        return this;
    }
    if (__builtin_expect(!!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1), 1)) {
        class_1462e6510__vf70((struct class_1462e6510 *)a3, local_68);
    } else {
        v30 = (void *)a3->f0x20_64;
        *(uint128_t *)local_68 = *(uint128_t *)(((char *)(v30)) + 48);
        *(uint128_t *)&local_68[16] = *(uint128_t *)(((char *)(v30)) + 64);
    }
    *(uint128_t *)v27 = *(uint128_t *)local_68;
    *(uint128_t *)v28 = *(uint128_t *)&local_68[16];
    return this;
}

void sub_140ea4730(struct s_140ea4730_0 *a1, struct s_1451ae770_0 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v5, v6, v12, v16, v19, v20, v23, v24, v27, v31, v32, v35, v36, v38;
    uint64_t v2, v3, v13, v14, v15, v17, v26, v28, v33, v37;
    struct s_140ea4730_32 *v4;
    void *v7, *v8, *v11, *v21, *v22;
    struct s_140ea4730_33 *v9;
    struct s_140ea4b40_0 *v10;
    struct s_140ea4730_34 *v18;
    struct s_140ea4730_35 *v25;
    struct s_140ea4730_36 *v29;
    struct s_140ea4730_37 *v30;
    struct s_140ea4730_38 *v34;
    uint8_t local_3c8[39];
    uint8_t local_3a1[1];
    uint8_t local_3a0[428];
    uint8_t local_1f0[32];
    uint8_t local_1d0[16];
    uint8_t local_1c0[384];

    *(uint32_u *)&local_3a0[424] = 0;
    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = 0;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = 0;
                    } else {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        if (__builtin_expect(!!((a1->f0x60_8 & 0x40) != 0), 0)) {
                            v3 = 0;
                        } else {
                            *(uint32_u *)&local_3a0[424] = 1;
                            *(ptr_u *)local_3a0 = v8;
                            v3 = 1;
                        }
                        if (a4 != 0 && *(uint8_t *)(((char *)(v8)) + 48) == 3) {
                            v9 = ((struct s_14060e130_33 *)(*(ptr_u *)&g_14a9ec5b0));
                            *(ptr_u *)&local_1d0[8] = local_1c0;
                            *(uint64_u *)local_1d0 = 48;
                            v10 = (struct s_140ea4b40_0 *)v9->f0x8_64;
                            *(ptr_u *)local_1f0 = local_3a1;
                            *(ptr_u *)&local_1f0[16] = (void *)sub_140004380;
                            *(ptr_u *)&local_1f0[8] = (void *)sub_140004870;
                            *(ptr_u *)&local_1f0[24] = (void *)sub_140004380;
                            sub_140ea4ab0(v10, v8, ((struct s_140003fc0_0 *)(local_1d0)), local_1f0);
                            v11 = *(ptr_u *)&local_1d0[8];
                            v12 = *(uint32_u *)&local_1d0[4];
                            if (__builtin_expect(!!(v12 != 0), 0)) {
                                v13 = (uint64_t)v12 << 3;
                                v14 = 0;
                                v3 = (uint32_t)v3;
                                for (;;) {
                                    v15 = v14 + 8;
                                    *(uint64_u *)(local_3c8 + (v3 << 3) + 40) = *(uint64_u *)(((char *)(v11)) + v14);
                                    v3 = v3 + 1;
                                    if (v13 == v15) break;
                                    v14 = v15;
                                }
                            }
                            *(uint32_u *)&local_3a0[424] = v3;
                            *(uint32_u *)&local_1d0[4] = 0;
                            if (__builtin_expect(!!((void *)local_1c0 != v11 && v11 != NULL), 1)) {
                                sub_144d9c130(((uint64_t)(v11)));
                            }
                        }
                    }
                }
            }
        }
    }
    v16 = a1->f0x14_32;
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
                        v22 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
                        if ((a1->f0x60_8 & 0x20) == 0) {
                            v23 = v3 + 1;
                            *(uint32_u *)&local_3a0[424] = v23;
                            *(ptr_u *)(local_3c8 + ((int64_t)(int32_t)v3 << 3) + 40) = v22;
                            v3 = v23;
                        }
                        if (*(uint8_t *)(((char *)(v22)) + 48) == 3) {
                            v24 = *(uint32_u *)(((char *)(v22)) + 156);
                            v25 = (struct s_140ea4730_35 *)sub_144eda700(v24);
                            if (v25 != NULL) {
                                v26 = v25->f0x5f0_64;
                                v27 = v3 + 1;
                                *(uint32_u *)&local_3a0[424] = v27;
                                *(uint64_u *)(local_3c8 + ((int64_t)(int32_t)v3 << 3) + 40) = v26;
                                v3 = v27;
                            }
                            if ((a1->f0x61_8 & 1) != 0) {
                                v28 = ((uint64_t)(sub_144e23bb0(v24)));
                                if (v28 != 0) {
                                    v29 = (struct s_140ea4730_36 *)sub_145130f80(((void *)(v28 + 24)), 0);
                                    if (v29 != NULL) {
                                        v30 = (struct s_140ea4730_37 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v29->f0x1c_8, v29->f0x20_64);
                                        if (v30 != NULL && v30->f0x30_8 != 2) {
                                            v31 = v3 + 1;
                                            *(uint32_u *)&local_3a0[424] = v31;
                                            *(ptr_u *)(local_3c8 + ((int64_t)(int32_t)v3 << 3) + 40) = v30;
                                            v3 = v31;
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
    v32 = a1->f0x18_32;
    v33 = (uint64_t)v32 & 0x1ffff;
    if (__builtin_expect(!!(v33 != 0x1ffff), 0)) {
        v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
        if (v34 != NULL) {
            v35 = v34->f0x30_32;
            v36 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
            v37 = (((v32 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64 : 0;
            if (((v37 == 0) | a3) == 0) {
                v38 = v3 + 1;
                *(uint32_u *)&local_3a0[424] = v38;
                *(uint64_u *)(local_3c8 + ((int64_t)(int32_t)v3 << 3) + 40) = v37;
                v3 = v38;
            }
        }
    }
    sub_1451ae770(a2, local_3a0, (uint32_t)v3, 0);
    return;
}

void sub_140ea4ab0(struct s_140ea4b40_0 *a1, void *a2, struct s_140846a50_2 *a3, void *a4)
{
    void *v1;
    struct s_140ea4ab0_33 *v2;
    uint8_t local_48[32];

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140ea4ab0_33 *)sub_140ea4b30(a1, ((uint64_t)(a2)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        *(v256_u *)local_48 = *(v256_u *)a4;
        sub_140846a50(((void *)(v2->f0x50_64)), v2->f0x58_16, a3, ((struct s_140007b80_0 *)(local_48)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_140ea4b30(struct s_140ea4b40_0 *a1, uint64_t a2)
{
    return ((uint64_t)(sub_140ea4b40(a1, a2)));
}

void *sub_140ea4b40(struct s_140ea4b40_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    struct s_140ea4b40_33 *v5;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x58_16;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x50_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140613120_0 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (sub_1406131c0(((void *)(v5->f0x50_64)), v5->f0x58_16, a2) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v5;
            }
            v4 = v4 + 1;
            if (__builtin_expect(!!(v2 == v4), 1)) {
                v5 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v5;
            }
        }
    }
    v5 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v5;
}

void sub_140ea4bc0(void *a1, void *a2, void *a3, struct s_140ea4bc0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2;
    float v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    bool v20;

    v1 = (void *)a5;
    v2 = a7;
    v3 = as_f32(a6);
    v4 = *(uint128_t *)a4;
    *(uint128_t *)a1 = v4;
    if (a2 == NULL) {
        return;
    }
    v5 = *(uint128_t *)(((char *)(a2)) + 32);
    v6 = *(uint128_t *)(((char *)(a3)) + 48);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fmul32x4(v_fadd32x4(v5, *(uint128_u *)(((char *)(a2)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)(((char *)(a3)) + 16);
    v11 = v_fsub32x4(v5, v8);
    v12 = *(uint128_t *)(((char *)(a3)) + 32);
    v13 = v_shuffle32x4(v_fadd32x4(v6, v8), v6, 0, 1, 2, 7);
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v13));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v9, v12, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v13), 0, 1, 2, 7);
    v19 = v_shuffle32x4(v_fsub32x4(v4, v18), v_sub16x8(v4, v18), 0, 1, 2, 7);
    v20 = f32_unordered(v3, 1.0f);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v19);
    v23 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v24 = (uint32_t)v22;
    v25 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v12, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v23, 2, 6, 3, 7), v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v17, v23, 0, 4, 1, 5))));
    if (f32_lessgreater(v3, 1.0f) || v20) {
        v26 = v_fdiv32x4(v25, v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (as_f32((uint32_t)v26) >= as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 7, 7))) {
            v27 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
            v11 = v_shuffle32x4(v11, insert128(v27, as_u32(as_f32((uint32_t)v27) * v3), 0, 32), 0, 4, 2, 3);
        } else {
            v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * v3), 0, 32);
        }
    }
    v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v25, v11 ^ u128(0x8000000080000000, 0x8000000080000000)), v11);
    v29 = v_fsub32x4(v25, v28);
    v30 = (uint32_t)v28;
    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    *(uint8_t *)v1 = 1e-24f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v33 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), v12, v_fmuladd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v10, v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v9, v18)));
    v34 = v_shuffle32x4(v33, v18, 0, 1, 2, 7);
    v35 = v_fround_rtz32x4(v_fmul32x4(v34, v14));
    v36 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
    v37 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v35, u128(0xc2000000c2000000, 0xc2000000c2000000), v34), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v18), 0, 1, 2, 7);
    *(uint128_t *)a1 = v37;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v38 = a4->f0x8_32;
        *(uint128_t *)a1 = v_shuffle32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0), 0, 1, 6, 3);
    }
    return;
}

int32_t sub_140ea4e70(void *a1, struct s_140ea4e70_1 *a2)
{
    uint32_t v1, v4, v5, v8, v11, v14, v15, v16, v26, v34, v53, v61, v75;
    uint64_t v2, v12, v27, v36, v37, v38, v39, v41, v47, v48, v54, v63, v64, v65, v66, v68, v74;
    struct s_140ea4e70_32 *v3;
    void *v6, *v7, *v17, *v21, *v35, *v43, *v62, *v70, *v73;
    struct s_140ea4e70_33 *v9;
    struct s_140ea4e70_34 *v10;
    struct s_140ea4e70_35 *v13;
    uint128_t v18, v19, v20, v22, v23, v24, v25, v45, v49, v50, v51, v52, v72;
    v256_t v28, v29, v30, v31, v32, v33, v55, v56, v57, v58, v59, v60;
    uint16_t v40, v67;
    struct s_140ea4e70_41 *v42, *v44;
    struct s_140f0a560_0 *v46;
    struct s_140ea4e70_40 *v69, *v71;
    uint8_t local_e28[64];
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1240];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a2->f0x10_32;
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
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return 0;
    }
    v8 = *(uint128_t *)a1;
    v9 = (struct s_140ea4e70_33 *)sub_144e63d10(*(uint32_u *)(((char *)(v7)) + 156));
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_140ea4e70_34 *)v9->f0x928_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = a2->f0x14_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
    if (v13 == NULL) {
        return 0;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return 0;
    }
    v15 = v13->f0x30_32;
    v16 = v14 & v15;
    if (v16 != v15) {
        return 0;
    }
    v17 = (void *)v13->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v19 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v20 = v8;
    v21 = ((char *)(v17)) + (uint32_t)v12 * v13->f0x8_32;
    *(uint128_t *)&local_e28[48] = v_sub16x8(v19, v18);
    v22 = v_shuffle32x4(v_fsub32x4(v19, v18), *(uint128_u *)&local_e28[48], 0, 1, 2, 7);
    *(uint128_t *)local_e28 = 0;
    *(uint64_u *)&local_e28[16] = 0;
    *(uint64_u *)&local_e28[24] = 0x1ffffffff;
    *(uint32_u *)&local_e28[32] = 0;
    *(uint8_t *)&local_e28[36] = 0;
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v22), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v24, v24, 1, 3), v18));
    if ((uint8_t)(v10->f0xc_8 - 1) > 1) {
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_140f0a580(((struct s_140f0a580_0 *)(local_dd8)));
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8d8, local_dd8, 1264);
        } else {
            v26 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v26 != 0) {
                v27 = (uint64_t)v26 << 2;
                if (v26 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v26;
                }
                memcpy(local_8b0, local_db0, v27);
                *(uint32_u *)&local_8d8[36] = v26;
            }
            v28 = *(v256_u *)&local_db0[1024];
            v29 = *(v256_u *)&local_db0[1101];
            v30 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
            v31 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8b0[1101] = v29;
            *(v256_u *)&local_8b0[1088] = v30;
            *(v256_u *)&local_8b0[1024] = v28;
            v32 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_438 = v31;
            v33 = *(v256_u *)&local_db0[1192];
            *(v256_u *)&local_438[32] = v32;
            *(v256_u *)&local_438[48] = v33;
        }
        v34 = *(uint32_u *)&local_e28[32];
        *(ptr_u *)local_8d8 = local_438;
        *(ptr_u *)&local_438[376] = local_e28;
        if (__builtin_expect(!!(v34 == 3), 0)) {
            sub_144e71130(*(uint32_u *)&local_e28[24]);
            *(uint16_u *)&local_e28[30] = 0;
            *(uint32_u *)&local_e28[32] = 0;
            v35 = *(ptr_u *)local_e28;
            if (v35 == NULL) goto L_b55;
            memset(v35, 0, (uint32_t)*(uint16_u *)&local_e28[28] << 6);
            if (*(uint16_u *)&local_e28[28] != 0) {
                v36 = 0;
                v37 = 42;
                do {
                    v36 = v36 + 1;
                    v38 = *(uint64_u *)local_e28 + v37;
                    *(uint64_u *)(v38 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v38 = 0;
                    *(uint16_u *)(v38 - 2) = 0xffff;
                    v37 = v37 + 64;
                } while (v36 < *(uint16_u *)&local_e28[28]);
            }
        }
        v39 = *(uint64_u *)local_e28;
        if (__builtin_expect(!!(v39 == 0), 0)) {
        L_b55:
            sub_144ec6720();
            v40 = *(uint16_u *)&local_e28[28];
            v41 = (uint32_t)v40 << 6;
            v42 = (struct s_140ea4e70_41 *)sub_144f97130(v41);
            if (v40 != 0 && v42 != NULL) {
                v43 = ((char *)((void *)v42)) + v41;
                v44 = v42;
                do {
                    *(v256_u *)(((char *)((void *)v44)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v44 = v256(0, 0, 0, 0);
                    v44->f0x20_64 = 0xffffffff00000000;
                    v44->f0x28_16 = 0xffff;
                    v44 = ((struct s_1400dd220_37 *)(((char *)((void *)v44)) + 64));
                } while (v44 != v43);
            }
            *(ptr_u *)local_e28 = v42;
            sub_144ec6670();
            *(uint8_t *)&local_e28[36] = 1;
            v39 = *(uint64_u *)local_e28;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v39)), *(uint16_u *)&local_e28[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e28;
        v45 = v10->f0x2c_32;
        v46 = (struct s_140f0a560_0 *)sub_144febb80(local_8d8);
        *(uint128_t *)local_dd8 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        local_de8 = v25;
        ((void (*)(FD_ANYARGS))sub_140f0a560)(v46, &local_de8, local_dd8, 0);
        v47 = (uint64_t)local_8d8;
        v48 = (uint64_t)local_2a8;
    } else {
        v49 = VCALL(v10, 6)(v10, v13, v15, v16);
        v50 = VCALL(v10, 5)(v10);
        v51 = insert128(v50, as_u32((as_f32((uint32_t)v50) + as_f32((uint32_t)v49)) * 0.5f), 0, 32);
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        v52 = v_shuffle32x4(v51, v51, -1, -1, 4, -1);
        sub_1405ca410(((struct s_14010a590_0 *)(local_dd8)));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3), 0)) {
            memcpy(local_8d8, local_dd8, 1280);
        } else {
            v53 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v53 != 0) {
                v54 = (uint64_t)v53 << 2;
                if (v53 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v53;
                }
                memcpy(local_8b0, local_db0, v54);
                *(uint32_u *)&local_8d8[36] = v53;
            }
            v55 = *(v256_u *)&local_db0[1024];
            v56 = *(v256_u *)&local_db0[1101];
            v57 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_db0[1056];
            v58 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8b0[1101] = v56;
            *(v256_u *)&local_8b0[1088] = v57;
            *(v256_u *)&local_8b0[1024] = v55;
            v59 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_438 = v58;
            v60 = *(v256_u *)&local_db0[1208];
            *(v256_u *)&local_438[32] = v59;
            *(v256_u *)&local_438[64] = v60;
        }
        v61 = *(uint32_u *)&local_e28[32];
        *(ptr_u *)local_8d8 = local_438;
        *(ptr_u *)&local_438[376] = local_e28;
        if (__builtin_expect(!!(v61 == 3), 0)) {
            sub_144e71130(*(uint32_u *)&local_e28[24]);
            *(uint16_u *)&local_e28[30] = 0;
            *(uint32_u *)&local_e28[32] = 0;
            v62 = *(ptr_u *)local_e28;
            if (v62 == NULL) goto L_b45;
            memset(v62, 0, (uint32_t)*(uint16_u *)&local_e28[28] << 6);
            if (*(uint16_u *)&local_e28[28] != 0) {
                v63 = 0;
                v64 = 42;
                do {
                    v63 = v63 + 1;
                    v65 = *(uint64_u *)local_e28 + v64;
                    *(uint64_u *)(v65 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v65 = 0;
                    *(uint16_u *)(v65 - 2) = 0xffff;
                    v64 = v64 + 64;
                } while (v63 < *(uint16_u *)&local_e28[28]);
            }
        }
        v66 = *(uint64_u *)local_e28;
        if (__builtin_expect(!!(v66 == 0), 0)) {
        L_b45:
            sub_144ec6720();
            v67 = *(uint16_u *)&local_e28[28];
            v68 = (uint32_t)v67 << 6;
            v69 = (struct s_140ea4e70_40 *)sub_144f97130(v68);
            if (v67 != 0 && v69 != NULL) {
                v70 = ((char *)((void *)v69)) + v68;
                v71 = v69;
                do {
                    *(v256_u *)(((char *)((void *)v71)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v71 = v256(0, 0, 0, 0);
                    v71->f0x20_64 = 0xffffffff00000000;
                    v71->f0x28_16 = 0xffff;
                    v71 = ((struct s_1400dd220_37 *)(((char *)((void *)v71)) + 64));
                } while (v71 != v70);
            }
            *(ptr_u *)local_e28 = v69;
            sub_144ec6670();
            *(uint8_t *)&local_e28[36] = 1;
            v66 = *(uint64_u *)local_e28;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), ((void *)(v66)), *(uint16_u *)&local_e28[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e28;
        v72 = v10->f0x2c_32;
        v73 = (void *)sub_144febb80(local_8d8);
        *(uint128_t *)local_dd8 = v_fadd32x4(v52, v25);
        local_de8 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
        *(uint128_t *)&local_dd8[16] = v_fsub32x4(v25, v52);
        ((void (*)(FD_ANYARGS))sub_1453159b0)(v73, local_dd8, &local_de8, 0);
        v47 = (uint64_t)local_8d8;
        v48 = (uint64_t)local_2a8;
    }
    *(uint64_u *)(v47 + 1136) = 0x2007fd3f84;
    *(uint64_u *)(v47 + 1144) = 0x800000;
    *(uint32_u *)(v47 + 1552) = 1;
    ((void (*)(FD_ANYARGS))sub_140ea2430)(v47, v21, 0, 0);
    sub_1400d0610(((struct s_140095710_0 *)(v47)), 0);
    *(uint64_u *)(v47 + 1632) = 128;
    *(uint32_u *)(v47 + 1572) = 0;
    v74 = *(uint64_u *)(v47 + 1576);
    if (__builtin_expect(!!(v48 != v74 && v74 != 0), 0)) {
        sub_144d9c130(v74);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    v75 = (v47 & 0xffffffffffffff00) | ((*(uint16_u *)&local_e28[30] != 0) & (*(uint32_u *)&local_e28[32] == 4));
    sub_144e510e0(((struct class_1463708a0 *)(local_e28)));
    return v75;
}
