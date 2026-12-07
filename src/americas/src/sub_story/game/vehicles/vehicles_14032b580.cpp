#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140086c60.h"
#include "americas/src/sub_story/game/network/network_1400f9ca0.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#include "americas/src/sub_story/game/task/ai_1403adf40.h"
#include "americas/src/sub_story/game/scene/scene_140a7e890.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14032b580(struct s_14032b580_0 *a1, struct s_144f62a80_2 *a2, struct s_14032b6a0_0 *a3, struct s_1403adf40_0 *a4)
{
    uint64_t local_3b68;
    uint8_t local_3b58[15160];

    __chkstk();
    ((struct class_146696f80 *)((struct class_146696f80 *)&local_3b68))->ctor_2(((struct class_146696f80 *)(a1->f0x3b30_64)), a2);
    sub_14032b980(a1, a3, a4);
    sub_1451e8d80(a1, ((struct class_146696f80 *)(&local_3b68)), a3, a4);
    sub_14032b610(a1, a3, a4);
    sub_14032b6f0(a1, a3, a4);
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

void sub_14032b610(struct s_14032b610_0 *a1, struct s_14032b6a0_0 *a2, struct s_1403adf40_0 *a3)
{
    uint32_t v1;
    struct class_1465e36a0 *v2;
    uint32_t local_24;
    uint8_t local_20[12];

    local_24 = 0;
    if (sub_14032b690(a2, &local_24) == 0) {
        v1 = *(uint32_u *)&g_149aaeb6c;
        *(uint64_u *)local_20 = 0;
        *(uint32_u *)&local_20[8] = 0;
        v2 = (struct class_1465e36a0 *)sub_1403adf40(a3, v1);
        if (v2 != NULL) {
            ((struct class_1465e36a0 *)(v2))->ctor(((struct s_140014c20_0 *)(local_20)));
        }
        sub_14032b7f0(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8))), v2);
    }
    return;
}

uint64_t sub_14032b690(struct s_14032b6a0_0 *a1, void *a2)
{
    return ((uint64_t)(sub_14032b6a0(a1, a2)));
}

void *sub_14032b6a0(struct s_14032b6a0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    do {
        v1 = *(uint32_u *)a2;
        if (__builtin_expect(!!(v1 >= a1->f0x110_16), 0)) {
            v2 = NULL;
            break;
        }
        *(uint32_u *)a2 = v1 + 1;
        v2 = (void *)(a1->f0x0_64 + *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 8));
        v3 = VCALL(v2, 4)(v2);
    } while ((uint32_t)v3 != *(uint32_u *)&g_149aaeb70);
    return v2;
}

void sub_14032b6f0(struct s_14032b6f0_0 *a1, struct s_140a7e9c0_0 *a2, struct s_1403adf40_0 *a3)
{
    struct class_1465e2860 *v1;
    uint64_t v2;
    uint32_t local_2c;

    local_2c = 0;
    if (sub_14032b780(a2, &local_2c) != 0) {
        return;
    }
    v1 = (struct class_1465e2860 *)sub_1403adf40(a3, *(uint32_u *)&g_149aae98c);
    if (v1 != NULL) {
        ((struct class_1465e2860 *)(v1))->ctor(0);
    }
    v2 = 0;
    for (;;) {
        if ((int32_t)(int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a1->f0x3b30_64 + 16)))) - 1 <= (int32_t)v2) break;
        *(uint64_u *)(((char *)((void *)v1)) + (v2 << 3) + 56) = 0x3f8000003f000000;
        v2 = v2 + 1;
    }
    return;
}

uint64_t sub_14032b780(struct s_140a7e9c0_0 *a1, void *a2)
{
    return ((uint64_t)(sub_140a7e9c0(a1, a2)));
}

struct class_1465e2860 *class_1465e2860::ctor(uint32_t a2)
{
    ((struct class_1465e2030 *)((struct class_1465e2030 *)this))->ctor(a2);
    this->vt = ((struct class_1465e2860_vtbl *)((void *)&g_1465e2860));
    *(v256_u *)(((char *)((void *)this)) + 248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    return this;
}

void sub_14032b7f0(struct s_144efb860_0 *a1, struct class_1465e36a0 *a2)
{
    uint128_t v1;
    uint16_t v2;
    struct s_14032b7f0_33 *v3;

    v1 = *(uint128_t *)&g_149fee650;
    v2 = *(uint16_u *)&g_149fee660;
    v3 = ((struct s_14032b7f0_33 *)(*(ptr_u *)(sub_140086c60(a1) + 144)));
    if ((v3->f0x824_8 & 0x10) != 0) {
        v2 = v3->f0x7f0_16;
        v1 = *(uint128_u *)(((char *)((void *)v3)) + 2016);
    }
    a2->f0x60_64 = 0x41490e5642a00000;
    *(uint64_u *)(((char *)((void *)a2)) + 64) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a2)) + 72) = 0x3f8000003ca3d70a;
    *(uint64_u *)(((char *)((void *)a2)) + 80) = 0x3ca3d70a3ca3d70a;
    *(uint64_u *)(((char *)((void *)a2)) + 88) = 0x3f8000003ca3d70a;
    *(uint64_u *)(((char *)((void *)a2)) + 124) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 132) = 0x3f8000003f800000;
    *(uint128_u *)(((char *)((void *)a2)) + 104) = v_shuffle32x4(v1, v1, 0, 1, 7, 6);
    a2->f0x8c_64 = 0x3f8000003f800000;
    a2->f0x78_f32 = (float)(int32_t)(uint32_t)v2 * 0.001f;
    a2->f0x94_32 = 0x3f800000;
    return;
}

struct class_1465e36a0 *class_1465e36a0::ctor(struct s_140014c20_0 *a2)
{
    uint64_t v1, v2;

    ((struct class_1465e2030 *)((struct class_1465e2030 *)this))->ctor(a2->f0x8_32);
    this->vt = ((struct class_1465e36a0_vtbl *)((void *)&g_1465e36a0));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x98_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x9c_32 = 0;
    }
    this->vt->vf18(this);
    return this;
}

uint128_t class_1465e36a0::vf18()
{
    *(v256_u *)(((char *)((void *)this)) + 124) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return 0;
}

void sub_14032b980(struct s_14032bac0_1 *a1, struct s_140a7f340_0 *a2, struct s_1403adf40_0 *a3)
{
    struct s_14032b980_32 *v1, *v3, *v4;
    uint8_t v2;
    uint32_t v5, v6, v8;
    struct class_1465e2ae0 *v7;
    struct class_1465e2ae0 *v9;
    uint32_t local_4c;
    uint128_t local_48;

    local_4c = 0;
    v1 = (struct s_14032b980_32 *)sub_14032bab0(a2, &local_4c);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = NULL;
        v4 = NULL;
        for (;;) {
            v5 = v1->f0x2a4_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                if (v5 == 3) {
                    v3 = v1;
                }
            } else {
                v4 = v1;
            }
            v1 = (struct s_14032b980_32 *)sub_14032bab0(a2, &local_4c);
            if (v1 == NULL) break;
        }
        if (v4 != NULL) {
            if (v3 == NULL) goto L_b10;
            return;
        }
        v2 = v3 == NULL;
    }
    v6 = *(uint32_u *)&g_149aae9ec;
    local_48 = u128(0x431600003f800000, 0x410000003ecccccd);
    v7 = (struct class_1465e2ae0 *)sub_1403adf40(a3, v6);
    if (v7 != NULL) {
        ((struct class_1465e2ae0 *)(v7))->ctor(0);
        v7->f0x2a4_32 = 0;
        sub_14032bac0(v7, a1, &local_48);
    }
    if (v2 == 0) {
        return;
    }
L_b10:
    v8 = *(uint32_u *)&g_149aae9ec;
    local_48 = u128(0x431600003f800000, 0x410000003ecccccd);
    v9 = (struct class_1465e2ae0 *)sub_1403adf40(a3, v8);
    if (v9 == NULL) {
        return;
    }
    ((struct class_1465e2ae0 *)(v9))->ctor(0);
    v9->f0x2a4_32 = 3;
    sub_14032bac0(v9, a1, &local_48);
    return;
}

uint64_t sub_14032bab0(struct s_140a7f340_0 *a1, void *a2)
{
    return ((uint64_t)(sub_140a7f340(a1, a2)));
}

void sub_14032bac0(struct class_1465e2ae0 *a1, struct s_14032bac0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint32_t v1;
    uint8_t local_48[16];

    v1 = (rbp & 0xffffffffffff0000) | 1;
    for (;;) {
        if ((int16_t)v1 >= (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(a2->f0x3b30_64 + 16))))) break;
        VCALL(a2, 6)(a2, local_48, v1);
        sub_14032bb40(a1, ((struct s_14001cf40_32 *)(local_48)), a3, 1.0f, 0x3f800000);
        v1 = v1 + 1;
    }
    return;
}

void sub_14032bb40(void *a1, struct s_14032bb40_1 *a2, void *a3, float a4, uint32_t a5)
{
    float v1, v5;
    uint64_t v2;
    void *v3, *v4;
    uint128_t local_48;

    if (a2->f0x0_64 != 0) {
        if ((int16_t)sub_1451e8ce0(a2) >= 0) {
            if ((uint16_t)sub_1451e8ce0(a2) != 0) {
                v1 = as_f32(a5);
                v2 = (int16_t)sub_1451e8ce0(a2);
                local_48 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
                v3 = ((char *)(a1)) + v2 * 20;
                sub_14032bc00(&local_48, ((char *)(v3)) + 36, a3);
                v4 = ((char *)(v3)) + 52;
                v5 = *(float_u *)v4;
                *(float_u *)v4 = f32_fma(f32_min_x86(f32_max_x86(v1, 0.0f), 1.0f), f32_min_x86(f32_max_x86(a4, 0.0f), 1.0f) - v5, v5);
            }
        }
    }
    return;
}

void sub_14032bc00(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((v_fcmp_une32x4(v1, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        *(uint128_u *)a2 = *(uint128_u *)a3;
        return;
    }
    if ((v_fcmp_uge32x4(0, v1) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v2 = *(uint128_u *)a2;
        v3 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v1, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(*(uint128_u *)a3, v2), v2);
        v4 = v_shuffle32x4(v3, insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), 0.0f)), 0, 32), 4, 1, 2, 3);
        *(uint128_u *)a2 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(u128(0x3a83126f, 0x3f800000), v4), v_fcmp_olt32x4(v4, u128(0x3a83126f, 0x3f800000)), 4, 1, 2, 3), v4, u128(0x3a83126f, 0x3f800000));
    }
    return;
}

struct class_1465e2ae0 *class_1465e2ae0::ctor(uint32_t a2)
{
    ((struct class_1465e2030 *)((struct class_1465e2030 *)this))->ctor(a2);
    this->vt = ((struct class_1465e2ae0_vtbl *)((void *)&g_1465e2ae0));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 116) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 196) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 216) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 236) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 276) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 316) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 356) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 396) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 416) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 436) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 476) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 496) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 516) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 556) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 576) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 596) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 636) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 656) = 0;
    this->vf18();
    return this;
}

uint64_t class_1465e2ae0::vf18()
{
    return ((uint64_t)(memset(((char *)((void *)this)) + 56, 0, 624)));
}
