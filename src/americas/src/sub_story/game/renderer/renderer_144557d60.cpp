#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140b16940.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcbd0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac600.h"
#include "americas/src/sub_story/game/scene/scene_1413361f0.h"
#include "americas/src/sub_story/game/scene/scene_1413367a0.h"
#include "americas/src/sub_story/game/scene/scene_141555b60.h"
#include "americas/src/sub_story/game/scene/scene_141555c10.h"
#include "americas/src/sub_story/game/renderer/renderer_144557a20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/GlyphTextureImage.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"

void sub_144557d60(struct s_144557d60_0 *a1, struct s_144557d60_1 *a2, struct s_144557d60_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    float v1, v2, v3, v4, v5, v7, v9, v11;
    uint32_t v6;
    uint64_t v8, v10, v12, v13;
    struct s_14503e5c0_0 *v14;
    struct s_14503e5c0_0 *v15;
    uint8_t local_b0[8];
    uint8_t local_a8[32];

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = as_f32(a5);
    v4 = a3->f0x90_f32;
    if (a8 == 0) {
        v5 = a3->f0x8c_f32;
    } else {
        v5 = as_f32((uint32_t)sub_144559400(a3));
    }
    v6 = a2->f0x30_32;
    v7 = f32_fma(-v2, v1, v4);
    sub_1456c0bd0(((struct s_1456c0bd0_0 *)(local_a8)), 11, ((uint64_t)(&g_149e30340)), ((struct class_146568df0 *)(VCALL(a4, 21)(a4, *(uint64_u *)(a1->f0x18_64 + 112)))));
    v8 = sub_140183b70(((struct s_140183b70_0 *)(*(uint64_u *)(a1->f0x18_64 + 104))), ((struct s_140183b70_1 *)(local_a8)));
    VCALL(a4, 5)(a4, local_b0);
    v9 = f32_fma((float)(int64_t)(uint64_t)*(uint32_u *)local_b0, v3, v5);
    VCALL(a4, 5)(a4, local_b0);
    v10 = a2->f0x30_64;
    v11 = f32_fma(v2, (float)(int64_t)(uint64_t)*(uint32_u *)&local_b0[4], v7);
    v12 = v10 >> 6;
    if (v12 >= a2->f0x38_64) {
        sub_1456d26f0(((struct s_14071deb0_0 *)(((char *)((void *)a2)) + 40)), v12);
        v10 = a2->f0x30_64;
    }
    v13 = *(uint64_u *)(a2->f0x48_64 + (v12 << 3)) + (uint64_t)((uint32_t)v10 & 0x3f) * 56;
    *(uint32_u *)v13 = 8;
    *(uint32_u *)(v13 + 4) = v6;
    *(uint64_u *)(v13 + 16) = v8;
    *(float_u *)(v13 + 24) = v5;
    *(float_u *)(v13 + 28) = v7;
    *(float_u *)(v13 + 32) = v9;
    *(float_u *)(v13 + 36) = v11;
    *(ptr_u *)(v13 + 40) = a4;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    v14 = ((struct class_146568df0 *)(*(ptr_u *)&local_a8[24]));
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_a8[16]));
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    return;
}

void sub_144557f20(struct s_144557f20_0 *a1, struct s_144557f20_1 *a2)
{
    uint32_t v1;
    struct s_14503e5b0_0 *v2;
    uint128_t v3;
    uint64_t v4, v5, v6;

    v1 = a2->f0x30_64;
    v2 = (struct s_14503e5b0_0 *)sub_140719b90(((struct class_146631320 *)(a1->f0x18_64)), 12, 0);
    sub_14503e5b0(v2);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 176);
    v4 = a2->f0x30_64;
    v5 = v4 >> 6;
    if (v5 >= a2->f0x38_64) {
        ((void (*)(FD_ANYARGS))sub_1456d26f0)(((char *)((void *)a2)) + 40, v5, 0);
        v4 = a2->f0x30_64;
    }
    v6 = *(uint64_u *)(a2->f0x48_64 + (v5 << 3)) + (uint64_t)((uint32_t)v4 & 0x3f) * 56;
    *(uint32_u *)v6 = 12;
    *(uint32_u *)(v6 + 4) = v1;
    *(uint32_u *)(v6 + 8) = 0;
    *(ptr_u *)(v6 + 16) = v2;
    *(uint128_u *)(v6 + 24) = v3;
    a2->f0x30_64 = a2->f0x30_64 + 1;
    return;
}

uint64_t sub_144557fc0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146631ed0 *)((struct class_146631ed0 *)((uint64_t)a1 - 16)))->vf0(a2)));
}

struct class_146639ac0 *class_146633fa0::vf0(uint32_t a2)
{
    struct class_146639ac0 *v1;
    struct s_14503e5c0_0 *v2;
    void *v3;
    struct class_14663bde0 *v4;

    v1 = ((struct class_146639ac0 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146639ac0_vtbl *)((void *)&g_146633f90));
    this->vt = ((struct class_146633fa0_vtbl *)((void *)&g_146633fa0));
    v2 = (struct s_14503e5c0_0 *)this->f0x48_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v2, 160);
    }
    v3 = (void *)this->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    ((struct class_146639ac0 *)(v1))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    return v1;
}

struct class_146633f90 *class_146633f90::deleting_dtor(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146633f90_vtbl *)((void *)&g_146633f90));
    this->f0x10_64 = (uint64_t)&g_146633fa0;
    v1 = (struct s_14503e5c0_0 *)this->f0x58_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 160);
    }
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

int8_t class_146633f90::vf1()
{
    return this->f0x28_64 == 0;
}

uint64_t sub_1445580c0(struct s_1445580c0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)(a1->f0x20_64 + 16);
    VCALL(v1, 5)(v1);
    return a2;
}

uint64_t class_146633f20::vf6(uint64_t a2)
{
    void *v1;

    v1 = (void *)(this->f0x20_64 + 16);
    VCALL(v1, 6)(v1);
    return a2;
}

uint64_t class_146633f20::vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t local_18;

    v1 = (void *)(this->f0x20_64 + 16);
    v2 = *(ptr_u *)v1;
    local_18 = ((uint128_t)a6 << 64) | a5;
    VTCALL(v2, 7)(v1);
    return a2;
}

uint64_t class_146633f20::vf8()
{
    void *v1;

    v1 = (void *)(this->f0x20_64 + 16);
    return VCALL(v1, 8)(v1);
}

uint64_t class_146633f20::vf9()
{
    void *v1;

    v1 = (void *)(this->f0x20_64 + 16);
    return VCALL(v1, 9)(v1);
}

uint64_t class_146633f20::vf10()
{
    void *v1;

    v1 = (void *)(this->f0x20_64 + 16);
    return VCALL(v1, 10)(v1);
}

uint64_t class_146633f20::vf11()
{
    void *v1;

    v1 = (void *)(this->f0x20_64 + 16);
    return VCALL(v1, 11)(v1);
}

uint64_t class_146633f20::vf12()
{
    void *v1;

    v1 = (void *)(this->f0x20_64 + 16);
    return VCALL(v1, 12)(v1);
}

void sub_1445581c0(void *a1, struct s_1445581c0_1 *a2)
{
    struct s_1445581c0_32 *v1, *v17;
    uint64_t v2, v3, v7, v8, v9, v10, v12, v16;
    void *v4, *v6, *v14;
    struct s_1445581c0_33 *v5, *v13;
    struct s_1445581c0_34 *v11;
    struct s_1445581c0_35 *v15;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x38_64;
    v3 = (a2->f0x48_32 ^ (a2->f0x44_16 ^ (uint64_t)a2->f0x43_8) ^ (a2->f0x42_8 ^ (uint64_t)a2->f0x40_16 ^ (v2 >> 6)) ^ v2) & v1->f0x8_64;
    v4 = ((char *)((void *)v1)) + v3 * 24;
    v5 = ((struct s_1445581c0_33 *)(((char *)(v4)) + 16));
    if (v5->f0x0_64 == -2 || *(uint64_u *)(((char *)(v4)) + 24) != v3) {
        return;
    }
    v6 = ((char *)((void *)v1)) + 16;
    v7 = v3;
    v8 = v3;
    v9 = 0xffffffffffffffff;
    for (;;) {
        if (v8 != v3) {
            v10 = v5->f0x0_64;
        } else {
            v11 = (struct s_1445581c0_34 *)v5->f0x10_64;
            v10 = v5->f0x0_64;
            if ((void *)v11 == a2) {
                if (v3 != v7) {
                    *(uint64_u *)(((char *)(v6)) + v9 * 24) = v10;
                } else if (v10 != -1) {
                    v12 = v10 * 3;
                    v13 = ((struct s_1445581c0_33 *)(((char *)(v6)) + v10 * 24));
                    if (a2 != NULL) {
                        v14 = (void *)v11->f0x10_64;
                        VTCALL(v14, 2)(((char *)((void *)v11)) + 16, v14, v6, v12);
                    }
                    v5->f0x0_64 = 0xfffffffffffffffe;
                    *(uint128_u *)v5 = *(uint128_u *)v13;
                    v15 = (struct s_1445581c0_35 *)v13->f0x10_64;
                    if (v15 == NULL) {
                        v16 = 0;
                    } else {
                        VCALL(&v15->f0x10_64, 1)(((char *)((void *)v15)) + 16);
                        v16 = v13->f0x10_64;
                    }
                    v5->f0x10_64 = v16;
                    v11 = (struct s_1445581c0_34 *)v13->f0x10_64;
                    v5 = v13;
                }
                if (v11 != NULL) {
                    VCALL(&v11->f0x10_64, 2)(((char *)((void *)v11)) + 16);
                }
                v5->f0x0_64 = 0xfffffffffffffffe;
                v17 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                v17->f0x0_64 = v17->f0x0_64 - 1;
                break;
            }
        }
        if (v10 == -1) break;
        v5 = ((struct s_1445581c0_33 *)(((char *)(v6)) + v10 * 24));
        v8 = *(uint64_u *)(((char *)((void *)v5)) + 8);
        v9 = v7;
        v7 = v10;
    }
    return;
}

void sub_144558320(struct s_144558320_0 *a1, struct s_144558320_1 *a2)
{
    void *v1, *v2;
    uint128_t local_58;
    uint8_t local_48[40];

    if (a1->f0x42_8 == 0) {
        v1 = *(ptr_u *)(a1->f0x38_64 + 24);
        VCALL(v1, 7)(v1, a1->f0x40_16, ((char *)((void *)a1)) + 96);
        if (!(a1->f0x60_f32 >= a1->f0x68_f32)) {
            if (!(a1->f0x64_f32 >= a1->f0x6c_f32)) {
                return;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 0) {
            sub_14538eaf0(((struct s_140185980_3 *)(local_48)));
            sub_140b16940(&local_58, a2, ((struct s_1407755c0_2 *)(local_48)), 2);
            *(uint128_t *)&a1->f0x60_32 = local_58;
        }
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 0) {
            v2 = *(ptr_u *)(a1->f0x38_64 + 24);
            VCALL(v2, 7)(v2, a1->f0x40_16, ((char *)((void *)a1)) + 96); return;
        }
        sub_14538eaf0(((struct s_140185980_3 *)(local_48)));
        sub_140b16940(&local_58, a2, ((struct s_1407755c0_2 *)(local_48)), 2);
        *(uint128_t *)&a1->f0x60_32 = local_58;
    }
    return;
}

void sub_144558420(struct s_144558420_0 *a1, void *a2, struct s_144558420_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v4, v5, v6, v14, v15, v18, v23, v24;
    uint32_t v2, v3, v16;
    uint128_t v7, v8, v9, v10, v11, v12, v17, v19, v20, v21, v22;
    uint32_t v13;

    v1 = as_f32(a6);
    v2 = a7;
    v3 = a5;
    v4 = a1->f0x38_f32;
    v5 = a3->f0x4_f32;
    v6 = a3->f0x0_f32;
    if (__builtin_expect(!!(v4 == 0.0f), 0)) {
        v7 = (uint128_t)as_u32(v6);
        v8 = (uint128_t)as_u32(v5);
        VCALL(a2, 4)(a2, v7, v8); return;
    }
    v9 = (uint128_t)as_u32(1.0f / v1);
    v10 = v_fmul32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)v3, 0, 4, 2, 3), v_shuffle32x4(a4, (uint128_t)as_u32(v5), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)), v_shuffle32x4(v9, v9, 0, 0, 0, 0));
    if (!(v2 == 2)) {
        if (!(v2 != 1)) {
            v21 = v10;
        } else {
            v21 = 0;
        }
        v22 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
        v23 = v6 - as_f32((uint32_t)v22);
        v24 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        VCALL(a2, 4)(a2, v23 + as_f32((uint32_t)v21), v5 - (as_f32((uint32_t)v10) + v24), v23);
        v7 = insert128(v22, as_u32(as_f32((uint32_t)v22) + as_f32((uint32_t)v21) + a3->f0x0_f32), 0, 32);
        v8 = insert128(v10, as_u32(as_f32((uint32_t)v10) - v24 + a3->f0x4_f32), 0, 32);
    } else {
        v11 = acosf(v4 / f32_fma(a1->f0x4c_f32, 0.25f, v4));
        v12 = v_shuffle32x4(v10, v10, 1, 1, 3, 3);
        v13 = f32_to_i32_trunc(1.5707964f / as_f32((uint32_t)v11));
        VCALL(a2, 4)(a2, v6 - as_f32((uint32_t)v12), v5 - as_f32((uint32_t)v10));
        if (v13 >= 1) {
            v14 = 3.1415927f / (float)(v13 + 1);
            v15 = as_f32((uint32_t)as_u128(atan2f(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v12 ^ u128(0x8000000080000000, 0x8000000080000000))));
            v16 = v13;
            do {
                v15 = v14 + v15;
                v17 = sinf(v15);
                v18 = a1->f0x38_f32;
                v19 = insert128(v17, as_u32(f32_fma(v18, as_f32((uint32_t)v17), a3->f0x4_f32)), 0, 32);
                v20 = cosf(v15);
                VCALL(a2, 4)(a2, f32_fma(as_f32((uint32_t)v20), v18, a3->f0x0_f32), v19);
                v16 = v16 - 1;
            } while (v16 != 0);
        }
        v7 = insert128(v12, as_u32(as_f32((uint32_t)v12) + a3->f0x0_f32), 0, 32);
        v8 = insert128(v10, as_u32(as_f32((uint32_t)v10) + a3->f0x4_f32), 0, 32);
    }
    VCALL(a2, 4)(a2, v7, v8); return;
}

struct s_14538eaf0_0 *sub_144558610(uint64_t a1, struct s_14538eaf0_0 *a2)
{
    sub_14538eaf0(a2);
    return a2;
}

struct class_146633cd8 *class_146633cd8::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146633cd8_vtbl *)((void *)&g_146633cd8));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

struct class_146633c20 *class_146633c20::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;
    void *v2, *v4, *v8, *v10;
    uint64_t v3, v9;
    struct s_14503e5c0_0 *v5;
    struct s_14503e5c0_0 *v6;
    struct class_14663bde0 *v7;
    struct s_14503e5c0_0 *v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;

    this->vt = ((struct class_146633c20_vtbl *)((void *)&g_146633c20));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x60_64);
    this->vt = ((struct class_146633c20_vtbl *)((void *)&g_146633c80));
    v2 = (void *)this->f0x48_64;
    v3 = this->f0x50_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((char *)(v2)) + v3 * 40 - 8;
        do {
            v5 = ((struct class_146568df0 *)(*(ptr_u *)v4));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v6 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v4)) - 8)));
            if (v6 != NULL) {
                sub_14503e5c0(v6);
            }
            v4 = ((char *)(v4)) - 40;
            v3 = v3 - 1;
        } while (v3 != 0);
        v2 = (void *)this->f0x48_64;
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7->vt->vf12__purecall(v7, v2);
    v8 = (void *)this->f0x30_64;
    v9 = this->f0x38_64;
    if (v9 != 0) {
        v10 = ((char *)(v8)) + (v9 << 4) - 8;
        do {
            v11 = ((struct class_146568df0 *)(*(ptr_u *)v10));
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                sub_14503e5c0(v11);
            }
            v10 = ((char *)(v10)) - 16;
            v9 = v9 - 1;
        } while (v9 != 0);
        v8 = (void *)this->f0x30_64;
    }
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v12->vt->vf12__purecall(v12, v8);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v13->vt->vf12__purecall(v13, this);
    }
    return this;
}

uint64_t class_146633c80::vf4(uint32_t a2, struct s_14025ea20_1 *a3)
{
    uint64_t v1, v7;
    void *v2, *v5;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5b0_0 *v6;

    if (__builtin_expect(!!(this->f0x38_64 >= a2), 1)) {
        v1 = this->f0x30_64 + ((uint64_t)(a2 - 1) << 4);
        a3->f0x0_32 = *(uint32_u *)v1;
        v2 = (void *)(v1 + 8);
        v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_14503e5b0(v3);
        }
        v4 = (struct s_14503e5c0_0 *)a3->f0x8_64;
        v5 = ((char *)((void *)a3)) + 8;
    } else {
        if (*(int32_u *)&g_149e30410 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_149e30410);
            if (*(uint32_u *)&g_149e30410 == -1) {
                *(uint32_u *)&g_149e30400 = 0;
                *(uint64_u *)&g_149e30408 = 0;
                atexit(sub_144558a10);
                sub_1455db934(&g_149e30410);
            }
        }
        a3->f0x0_32 = *(uint32_u *)&g_149e30400;
        v6 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30408));
        if (v6 != NULL) {
            sub_14503e5b0(v6);
        }
        v4 = (struct s_14503e5c0_0 *)a3->f0x8_64;
        v2 = (void *)&g_149e30408;
        v5 = ((char *)((void *)a3)) + 8;
    }
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    v7 = *(uint64_u *)v2;
    *(uint64_u *)v5 = v7;
    return v7;
}

uint64_t class_146633c80::vf5(uint32_t a2, struct s_1402b8b10_2 *a3)
{
    uint64_t v1, v12;
    void *v2, *v5, *v8;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4, *v10;
    struct s_14503e5b0_0 *v6;
    struct s_14503e5c0_0 *v7;
    struct s_14503e5b0_0 *v9;
    struct s_14503e5b0_0 *v11;

    if (this->f0x50_64 >= a2) {
        v1 = this->f0x48_64 + (uint64_t)(a2 - 1) * 40;
        a3->f0x10_32 = *(uint32_u *)(v1 + 16);
        *(uint128_u *)a3 = *(uint128_u *)v1;
        v2 = (void *)(v1 + 24);
        v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_14503e5b0(v3);
        }
        v4 = (struct s_14503e5c0_0 *)a3->f0x18_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
        a3->f0x18_64 = *(uint64_u *)v2;
        v5 = (void *)(v1 + 32);
        v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_14503e5b0(v6);
        }
        v7 = (struct s_14503e5c0_0 *)a3->f0x20_64;
        v8 = ((char *)((void *)a3)) + 32;
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_149e30440 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_149e30440);
            if (*(uint32_u *)&g_149e30440 == -1) {
                *(uint32_u *)&g_149e30428 = 0;
                *(uint128_u *)&g_149e30418 = 0;
                *(uint128_u *)&g_149e30430 = 0;
                atexit(sub_1445589e0);
                sub_1455db934(&g_149e30440);
            }
        }
        a3->f0x10_32 = *(uint32_u *)&g_149e30428;
        *(uint128_u *)a3 = *(uint128_u *)&g_149e30418;
        v9 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30430));
        if (v9 != NULL) {
            sub_14503e5b0(v9);
        }
        v10 = (struct s_14503e5c0_0 *)a3->f0x18_64;
        if (v10 != NULL) {
            sub_14503e5c0(v10);
        }
        a3->f0x18_64 = *(uint64_u *)&g_149e30430;
        v11 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30438));
        if (v11 != NULL) {
            sub_14503e5b0(v11);
        }
        v7 = (struct s_14503e5c0_0 *)a3->f0x20_64;
        v5 = (void *)&g_149e30438;
        v8 = ((char *)((void *)a3)) + 32;
    }
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v12 = *(uint64_u *)v5;
    *(uint64_u *)v8 = v12;
    return v12;
}

void sub_1445589e0(void)
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30438));
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    v2 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30430));
    if (v2 == NULL) {
        return;
    }
    sub_14503e5c0(v2); return;
}

void sub_144558a10(void)
{
    struct s_14503e5c0_0 *v1;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30408));
    if (v1 != NULL) {
        sub_14503e5c0(v1); return;
    }
    return;
}

struct class_146633c80 *class_146633c80::deleting_dtor(uint32_t a2)
{
    void *v1, *v3, *v7, *v9;
    uint64_t v2, v8;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5c0_0 *v5;
    struct class_14663bde0 *v6;
    struct s_14503e5c0_0 *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v12;

    this->vt = ((struct class_146633c80_vtbl *)((void *)&g_146633c80));
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x50_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + v2 * 40 - 8;
        do {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v5 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v3)) - 8)));
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v3 = ((char *)(v3)) - 40;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x48_64;
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6->vt->vf12__purecall(v6, v1);
    v7 = (void *)this->f0x30_64;
    v8 = this->f0x38_64;
    if (v8 != 0) {
        v9 = ((char *)(v7)) + (v8 << 4) - 8;
        do {
            v10 = ((struct class_146568df0 *)(*(ptr_u *)v9));
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                sub_14503e5c0(v10);
            }
            v9 = ((char *)(v9)) - 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        v7 = (void *)this->f0x30_64;
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11->vt->vf12__purecall(v11, v7);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, this);
    }
    return this;
}

struct class_146639ac0 *class_146633bb0::vf0(uint32_t a2)
{
    struct class_146639ac0 *v1;
    struct s_14503e5c0_0 *v2;
    struct s_14503e5c0_0 *v3;
    struct class_14663bde0 *v4;

    v1 = ((struct class_146639ac0 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_146639ac0_vtbl *)((void *)&g_146633ba0));
    this->vt = ((struct class_146633bb0_vtbl *)((void *)&g_146633bb0));
    v2 = (struct s_14503e5c0_0 *)this->f0x48_64;
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v2, 176);
    }
    v3 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    v1->vt = ((struct class_146639ac0_vtbl *)((void *)&g_146634228));
    this->vt = ((struct class_146633bb0_vtbl *)((void *)&g_146634230));
    sub_140ddcbd0(((struct s_140ddcbd0_0 *)(((char *)((void *)this)) + 8)));
    ((struct class_146639ac0 *)(v1))->dtor();
    if (a2 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    return v1;
}

uint64_t class_146633bb0__vf11(uint64_t a1, struct s_144558ba0_1 *a2)
{
    uint8_t local_30[32];

    sub_140182f60(((struct s_140182f60_0 *)(local_30)), 3);
    *(v256_u *)a2 = *(v256_u *)local_30;
    a2->f0x4_32 = 3;
    a2->f0x10_64 = (uint64_t)&g_149e30008;
    return (uint64_t)&g_149e30008;
}

uint128_t sub_144558be0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_14538eaf0_0 *a4)
{
    return sub_14538eaf0(a4);
}

uint64_t sub_144558bf0(void *a1)
{
    uint64_t v1;
    uint8_t local_46[6];
    uint8_t local_40[10];
    uint8_t local_30[32];

    *(uint64_u *)local_40 = 0;
    *(uint16_u *)&local_46[4] = 0;
    *(uint64_u *)local_30 = 0x300000001;
    *(ptr_u *)&local_30[8] = (void *)&g_149e30008;
    *(uint16_u *)&local_40[8] = 0;
    *(uint32_u *)local_46 = 0;
    *(uint128_u *)&local_30[16] = 0;
    v1 = VCALL(a1, 1)(a1, local_30, 1, &g_14abcc2f0);
    if ((uint8_t)v1 != 0) {
        VCALL(a1, 3)(a1, 0, 0, local_40, 1);
        VCALL(a1, 4)(a1, 0, 0, local_46, 3);
        VCALL(a1, 2)(a1);
        v1 = (uint32_t)v1;
    }
    return v1;
}

uint64_t sub_144558ca0(void *a1, struct s_144558ca0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4, v6;
    uint128_t v5;
    float v7;
    uint64_t v8;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    v5 = VCALL(a1, 2)(a1);
    v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1);
    v7 = a2->f0x4_f32 * 0.25f;
    ((__regs_t (*)(FD_ANYARGS))sub_144558dc0)(a1, a2, v7 * v7, v5, v6, (uint32_t)a3, (uint32_t)a4, v4, v3, v2, v1, 0,   &v8);
    return v8;
}

__regs_t sub_144558dc0(void *a1, struct s_144558dc0_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t rax;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint128_t xmm0;
    uint32_t v1, v2, v3, v6, v7;
    float v4, v5, v18, v19, v21, v22, v23, v24, v25, v26, v31, v47, v48, v57, v65;
    int32_t v8, v71;
    uint64_t v9, v14, v15, v27, v28, v29;
    uint128_t v10, v11, v12, v13, v16, v17, v20, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64,
        v66, v67, v68, v69, v70;
    bool v32;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = as_f32(a10);
    v5 = as_f32(a11);
    v6 = a8;
    v7 = a9;
    v8 = a12;
    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    local_38 = xmm15;
    local_48 = xmm14;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    local_dc = as_u32(a3);
    if ((int32_t)a2->f0x48_32 < v8) {
        return __regs(  rax,   xmm0);
    }
    v9 = *(uint64_u *)atan2f;
    v10 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v4), 0, 4, 2, 3);
    local_d8 = (uint128_t)as_u32(v5);
    v11 = v_shuffle32x4((uint128_t)v1, a4, 0, 4, 2, 3);
    v12 = v_shuffle32x4((uint128_t)v3, (uint128_t)v2, 0, 4, 2, 3);
    v13 = v_shuffle32x4((uint128_t)v7, (uint128_t)v6, 0, 4, 2, 3);
    v14 = (uint64_t)a2;
    v15 = (uint32_t)(v8 - 1);
    for (;;) {
        v16 = v_fsub32x4(v10, v11);
        v17 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
        v18 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3));
        v19 = as_f32((uint32_t)v17) - v4;
        v20 = insert128(v17, as_u32(v19), 0, 32);
        v21 = as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3));
        v22 = f32_fma(as_f32((uint32_t)v16), v18 - v4, (v5 - as_f32((uint32_t)v12)) * v21);
        v23 = as_f32((uint32_t)v13) - v5;
        v24 = f32_fma(v19, as_f32((uint32_t)v16), -(v23 * v21));
        v25 = as_f32(as_u32(v22) & 0x7fffffff);
        v26 = as_f32(as_u32(v24) & 0x7fffffff);
        v27 = v26 > 1e-10f;
        v28 = v27 + ((uint64_t)(v25 > 1e-10f) << 1);
        v29 = *(int32_u *)(g_146769068 + (v28 << 2)) + (uint64_t)g_146769068;
        switch (v28) {
        case 0:
            v30 = v_fmul32x4(v16, v16);
            v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = f32_unordered(v31, 0.0f);
            if (__builtin_expect(!!(f32_lessgreater(v31, 0.0f) || v32), 0)) {
                v33 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v13, v12, 0, 5, 2, 3), v11), v16);
                v34 = (uint128_t)as_u32(1.0f / v31);
                v35 = v_fmul32x4(v_fmuladd32x4(v16, v_fsub32x4(v_shuffle32x4(v12, v13, 0, 5, 2, 3), v11), v_shuffle32x4(v33, v33, 1, 0, 6, 7)), v_shuffle32x4(v34, v34, 0, 0, 0, 0));
                v36 = (uint64_t)v35;
                v37 = v_shuffle64x2(v36, v36, 0, 0);
                if ((~v_shuffle32x4(v_fcmp_olt32x4(0x3f8000003f800000, v37), v_fcmp_olt32x4(v37, 0x3f8000003f800000), 4, 5, 2, 3) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return __tailcall(VCALL(a1, 4)(a1, v4, v5));
                }
                if (0.0f >= as_f32((uint32_t)v35)) {
                    v38 = v_fsub32x4(v11, v12);
                    v39 = v_fmul32x4(v38, v38);
                } else if (as_f32((uint32_t)v35) >= 1.0f) {
                    v40 = v_fsub32x4(v10, v12);
                    v39 = v_fmul32x4(v40, v40);
                } else {
                    v41 = (uint32_t)v35;
                    v42 = v_fmuladd32x4(v16, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fsub32x4(v11, v12));
                    v39 = v_fmul32x4(v42, v42);
                }
                v43 = v_shuffle32x4(v35, v35, 1, 1, 3, 3);
                if (0.0f >= as_f32((uint32_t)v43)) {
                    v44 = v_fsub32x4(v11, v13);
                } else if (as_f32((uint32_t)v43) >= 1.0f) {
                    v44 = v_fsub32x4(v10, v13);
                } else {
                    v44 = v_fmuladd32x4(v43, v16, v_fsub32x4(v11, v13));
                }
                v45 = v_fmul32x4(v44, v44);
                v46 = (uint128_t)as_u32(a3);
                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
            } else {
                v49 = v_fsub32x4(v12, v11);
                v50 = v_fmul32x4(v49, v49);
                v46 = (uint128_t)as_u32(a3);
                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
                v48 = f32_fma(v23, v23, v19 * v19);
            }
            if (__builtin_expect(!!(as_f32((uint32_t)v46) > v47 || as_f32((uint32_t)v46) > v48), 0)) {
                return __tailcall(VCALL(a1, 4)(a1, v4, v5));
            }
            goto continue_b30;
        case 1:
            v51 = v_fmul32x4(v16, v16);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) * a3 >= v24 * v24)) {
                v46 = (uint128_t)as_u32(a3);
                goto continue_b30;
            }
            v52 = ((fn_t)v9)(v27, v4 - as_f32((uint32_t)v17), v22, v20);
            v53 = insert128(v13, as_u32(as_f32((uint32_t)v13) - as_f32((uint32_t)v12)), 0, 32);
            v54 = insert128(v17, as_u32(as_f32((uint32_t)v17) - v18), 0, 32);
            break;
        case 2:
            v55 = v_fmul32x4(v16, v16);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) * a3 >= v22 * v22)), 0)) {
                v46 = (uint128_t)as_u32(a3);
                goto continue_b30;
            }
            v52 = ((fn_t)v9)(v27, insert128(v17, as_u32(as_f32((uint32_t)v17) - v18), 0, 32), v22, v20);
            v53 = v_fsub32x4(v12, v11);
            v54 = v_shuffle32x4(v53, v53, 1, 1, 3, 3);
            break;
        case 3:
            v56 = v_fmul32x4(v16, v16);
            v46 = (uint128_t)as_u32(a3);
            v57 = v26 + v25;
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) * a3 >= v57 * v57)) goto continue_b30;
            v58 = ((fn_t)v9)(v27, insert128(v17, as_u32(as_f32((uint32_t)v17) - v18), 0, 32), v22, v20);
            v59 = v_fsub32x4(v12, v11);
            v60 = ((fn_t)v9)(v59, v_shuffle32x4(v59, v59, 1, 1, 3, 3));
            v61 = ((fn_t)v9)(v5 - as_f32((uint32_t)v13), v4 - as_f32((uint32_t)v17));
            v62 = (uint32_t)v58;
            v63 = v_fsub32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v61, v60, 0, 4, 2, 3)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v64 = v_select32x4(v_fcmp_ugt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v63), v63, v_fsub32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v63));
            v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
            goto L_b13;
        default:
            __indirect_jump(__undef64(),   v29,   v27,   v14,   v15,   a1,   a2,   r8,   r9,   r10,   r11,   g_146769068,   v9);
        }
        v66 = insert128(v52, as_u32(as_f32((uint32_t)v52) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v53, v54))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v65 = as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)!(3.1415927f <= as_f32((uint32_t)v66)), 0, 32), v66, insert128(0x40c90fdb, as_u32(6.2831855f - as_f32((uint32_t)v66)), 0, 32)));
        v46 = (uint128_t)as_u32(a3);
    L_b13:
        if (0.25f > v65) break;
    continue_b30:
        v67 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v12, v11));
        v68 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v13, v12));
        v13 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v13, v10));
        v69 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v68, v67));
        v12 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v13, v68));
        v70 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v12, v69));
        ((__regs_t (*)(FD_ANYARGS))sub_144558dc0)(a1, a2, v46, v_shuffle32x4(v11, v11, 1, 1, 3, 3), (uint32_t)v11, (uint32_t)(v67 >> 32), (uint32_t)v67, (uint32_t)(v69 >> 32), (uint32_t)v69, (uint32_t)(v70 >> 32), (uint32_t)v70, (uint32_t)(v15 + 2),   &xmm0,   &rax);
        v71 = (uint32_t)v15 + 1;
        if ((int32_t)a2->f0x48_32 <= v71) {
            return __regs(  rax,   xmm0);
        }
        v11 = v70;
        v14 = __clobbered_rdx;
        v15 = (uint32_t)v71;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    return __tailcall(VCALL(a1, 4)(a1, v4, v5));
}

struct class_146633ba0 *class_146633ba0::vf0(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct s_14503e5c0_0 *v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146633ba0_vtbl *)((void *)&g_146633ba0));
    this->f0x10_64 = (uint64_t)&g_146633bb0;
    v1 = (struct s_14503e5c0_0 *)this->f0x58_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 176);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x50_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    this->vt = ((struct class_146633ba0_vtbl *)((void *)&g_146634228));
    this->f0x10_64 = (uint64_t)&g_146634230;
    sub_140ddcbd0(((struct s_140ddcbd0_0 *)(((char *)((void *)this)) + 24)));
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

uint64_t sub_1445593e0(void *a1, uint64_t a2)
{
    VCALL(a1, 6)(a1, a2, &g_14abcc2f0);
    return a2;
}

float sub_144559400(struct s_144559400_0 *a1)
{
    uint128_t v1, v2, v3;

    v1 = a1->f0x8c_64;
    v2 = v_fmul32x4((uint128_t)a1->f0xb0_64, v1);
    v3 = v_fmul32x4((uint128_t)a1->f0xc0_64, v1);
    return f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) + a1->f0xcc_f32, a1->f0xd4_f32, f32_fma(f32_round_floor(as_f32((uint32_t)v2) + 0.5f + as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3)) + a1->f0xbc_f32), a1->f0xd0_f32, a1->f0xdc_f32));
}

uint64_t sub_144559470(void *a1, void *a2)
{
    int32_t v1, v2, v3, v4, v5, v7;
    uint64_t v6;

    for (;;) {
        v1 = *(uint32_u *)(((char *)(a1)) + 4);
        if (__builtin_expect(!!(sub_overflow_s8(0, (uint8_t)v1 & 0xf0) || (v1 & 0xf0) == 112), 0)) {
            a1 = ((char *)(a1)) + 8;
        }
        v2 = *(uint32_u *)(((char *)(a2)) + 4);
        if (sub_overflow_s8(0, (uint8_t)v2 & 0xf0) || (v2 & 0xf0) == 112) {
            v3 = *(uint32_u *)(((char *)(a2)) + 12);
            a2 = ((char *)(a2)) + 8;
        } else {
            v3 = v2;
        }
        v4 = *(uint32_u *)(((char *)(a1)) + 4);
        if (v4 == 0) {
            v5 = 0;
        } else {
            if (v3 != 0) {
                if (v4 == v3 && *(uint32_u *)a1 == *(uint32_u *)a2) goto continue_1445594cc;
                v6 = 0;
                break;
            }
            v5 = v4;
            v3 = 0;
        }
        v7 = (*(uint32_u *)a1 ^ *(uint32_u *)a2) | (v5 ^ v3);
        return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v7 == 0);
    continue_1445594cc:
        a1 = ((char *)(a1)) + 8;
        a2 = ((char *)(a2)) + 8;
    }
    return v6;
}

void *sub_1445594f0(uint32_t a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct class_146631b10 *v2;
    struct s_1445594f0_34 *v3;
    uint64_t v4, v6, v7, v11, v12, v13, v15;
    int32_t v5, v9, v10;
    struct s_1445594f0_32 *v8;
    struct s_1445594f0_33 *v14;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (void *)a5;
    *(ptr_u *)&local_50[8] = a3;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = *(ptr_u *)&g_14abcc310;
    }
    if (((a2 != 1) & (uint8_t)(((uint32_t)a4 & 2) >> 1)) != 0) {
        return NULL;
    }
    v2 = (struct class_146631b10 *)VCALL(v1, 10)(v1, 104, 0);
    if (v2 == NULL) {
        return NULL;
    }
    v2->f0x8_32 = 1;
    v2->vt = ((struct class_146631b10_vtbl *)((void *)&g_14674aa20));
    v2->f0x10_64 = 0;
    *(uint128_u *)&v2->f0x18_64 = 0;
    v2->vt = ((struct class_146631b10_vtbl *)((void *)&g_146631b10));
    v2->f0x30_32 = 0x10000;
    v2->f0x28_64 = 0;
    v2->f0x38_64 = (uint64_t)v2 + 72;
    *(v256_u *)(((char *)((void *)v2)) + 64) = v256(0, 0, 0, 0);
    v2->f0x60_64 = 0;
    sub_140724e30(((struct s_140724e30_0 *)(((char *)((void *)v2)) + 40)));
    if ((uint8_t)sub_14455a530(((struct s_140724e30_0 *)(((char *)((void *)v2)) + 40)), a1, a2, 0) == 0) {
        v3 = (struct s_1445594f0_34 *)(uint64_t)v2->vt;
    } else {
        v4 = a6;
        v2->f0x2c_32 = (uint16_t)a4;
        v2->f0x18_64 = v4;
        if (v2->f0x32_16 == 0) {
            return (void *)v2;
        }
        local_54 = a2;
        local_60 = (uint64_t)v2;
        v5 = a1;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = ((struct s_140005030_32 *)(*(ptr_u *)&local_50[8]));
            sub_14455a5e0(((struct s_140005030_32 *)(local_50)), v5, v8->f0x0_32, v8->f0x4_32, (uint32_t)v6);
            v9 = *(uint32_u *)local_50;
            v10 = *(uint32_u *)&local_50[4];
            v11 = sub_14455a610(v5, v9, v10, local_54);
            v12 = VCALL(v1, 10)(v1, v11, 0);
            if (v12 == 0) break;
            v13 = sub_141555c10(v5, v9);
            v14 = (struct s_1445594f0_33 *)local_60;
            v6 = v6 + 1;
            v15 = v14->f0x38_64 + v7;
            *(uint32_u *)v15 = v9;
            *(uint32_u *)(v15 + 4) = v10;
            *(uint64_u *)(v15 + 8) = v13;
            *(uint64_u *)(v15 + 16) = v11;
            *(uint64_u *)(v15 + 24) = v12;
            if (v6 >= v14->f0x32_16) {
                return (void *)local_60;
            }
            v5 = v5;
            v7 = v7 + 32;
        }
        v2 = (struct class_146631b10 *)local_60;
        v3 = (struct s_1445594f0_34 *)(uint64_t)v2->vt;
    }
    ((fn_t)v3->f0x10_64)(v2);
    return NULL;
}

struct class_146633b10 *class_146633b10::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_146633b10_vtbl *)((void *)&g_146633b10));
    sub_144559720(this);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void sub_144559720(struct class_146633b10 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    sub_14041ed20(a1, 1);
    sub_14041ed20(a1, 0);
    sub_14515ada0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_144559760(struct s_144559760_0 *a1, void *a2)
{
    uint128_t xmm6;
    struct s_144559760_32 *v1, *v4;
    void *v2, *v3;

    sub_144559d60(((struct s_144559d60_0 *)(a1)));
    sub_144559de0(((struct s_144559de0_0 *)(a1)));
    sub_144559e60(((struct s_144559e60_0 *)(((char *)((void *)a1)) + 3736)), ((uint64_t)(a2)));
    v1 = (struct s_144559760_32 *)a1->f0x1090_64;
    v2 = ((char *)((void *)a1)) + 4192;
    if (v2 == v1) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 4248;
    do {
        v4 = (struct s_144559760_32 *)v1->f0x30_64;
        if (v1->f0x38_64 == (uint64_t)a2) {
            *(ptr_u *)(v1->f0x28_64 + 48) = v4;
            *(uint64_u *)(v1->f0x30_64 + 40) = v1->f0x28_64;
            *(uint128_u *)&v1->f0x28_64 = v_eq32x4(xmm6, xmm6);
            sub_1445581c0(v3, v1);
        }
        v1 = v4;
    } while (v2 != v1);
    return;
}

void sub_144559800(void *a1)
{
    sub_144559810(((struct s_144559810_0 *)(((char *)(a1)) + 3736))); return;
}

void sub_144559810(struct s_144559810_0 *a1)
{
    uint128_t xmm6;
    uint32_t v1, v5;
    struct s_144559810_32 *v2, *v8, *v9, *v22;
    uint128_t v3;
    uint64_t v4, v6;
    void *v7, *v12, *v13, *v14, *v15, *v18, *v25;
    struct s_144559810_33 *v10, *v11, *v16, *v23;
    uint16_t v17;
    struct s_144559810_34 *v19;
    struct s_144559810_35 *v20;
    struct s_144559810_36 *v21;
    struct s_144559810_37 *v24;

    v1 = a1->f0x110_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140723e30_33 *)(((char *)((void *)a1)) + 72));
    v3 = v_eq32x4(xmm6, xmm6);
    v4 = 0;
    v5 = v1;
    do {
        v6 = a1->f0xf0_64 + v4 * 112;
        v7 = (void *)(v6 + 8);
        v8 = ((struct s_140723e30_33 *)(*(ptr_u *)(v6 + 40)));
        if (v8 == v7) goto continue_b24;
        for (;;) {
            v9 = (struct s_144559810_32 *)v8->f0x20_64;
            if (v9 == v7) break;
            v10 = (struct s_144559810_33 *)v8->f0x10_64;
            v11 = (struct s_144559810_33 *)v9->f0x10_64;
            if (__builtin_expect(!!((v10->f0x30_64 | v10->f0x28_64 | v11->f0x28_64 | v11->f0x30_64) == 0), 0)) {
                if (a1->f0x1c_8 == 0) {
                    if (v8->f0x48_32 != 0) {
                        v8 = v9;
                        goto continue_b6;
                    }
                    v12 = (void *)v8->f0x60_64;
                    if (v12 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 3))(v12, 1)   != 0) {
                            v8 = v9;
                            goto continue_b6;
                        }
                        v13 = (void *)v8->f0x60_64;
                        if (v13 != NULL) {
                            VCALL(v13, 2)(v13);
                        }
                    }
                    v8->f0x60_64 = 0;
                    if (v9->f0x48_32 != 0) {
                        v8 = v9;
                        goto continue_b6;
                    }
                    v14 = (void *)v9->f0x60_64;
                    if (v14 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 3))(v14, 1)   != 0) {
                            v8 = v9;
                            goto continue_b6;
                        }
                        v15 = (void *)v9->f0x60_64;
                        if (v15 != NULL) {
                            VCALL(v15, 2)(v15);
                        }
                    }
                    v9->f0x60_64 = 0;
                }
                sub_144559a20(((struct s_140723e30_0 *)(a1)), v8);
                sub_144559a20(((struct s_140723e30_0 *)(a1)), v9);
                v16 = (struct s_144559810_33 *)v9->f0x10_64;
                v17 = v9->f0x44_16 + v8->f0x44_16;
                v16->f0x0_64 = a1->f0xe0_64;
                a1->f0xe0_64 = (uint64_t)v16;
                v18 = (void *)v9->f0x8_64;
                *(ptr_u *)(v9->f0x0_64 + 8) = v18;
                *(uint64_u *)v18 = v9->f0x0_64;
                *(uint128_u *)v9 = v3;
                a1->f0x58_32 = a1->f0x58_32 - 1;
                if ((int16_t)v9->f0x40_16 >= 0) {
                    v19 = (struct s_144559810_34 *)v9->f0x28_64;
                    v20 = (struct s_144559810_35 *)v9->f0x30_64;
                    v19->f0x30_64 = (uint64_t)v20;
                    v20->f0x28_64 = (uint64_t)v19;
                }
                v21 = (struct s_144559810_36 *)v9->f0x18_64;
                v22 = (struct s_144559810_32 *)v9->f0x20_64;
                v21->f0x20_64 = (uint64_t)v22;
                v22->f0x18_64 = (uint64_t)v21;
                v9->f0x0_64 = a1->f0x38_64;
                a1->f0x38_64 = (uint64_t)v9;
                v8->f0x44_16 = v17;
                v23 = (struct s_144559810_33 *)v8->f0x10_64;
                v23->f0x38_16 = v8->f0x42_16;
                v24 = (struct s_144559810_37 *)v8->f0x38_64;
                v23->f0x3a_16 = v24->f0x2_16;
                v23->f0x3c_16 = v17;
                v23->f0x3e_16 = v24->f0x4_16;
                v25 = (void *)v8->f0x8_64;
                *(ptr_u *)(v8->f0x0_64 + 8) = v25;
                *(uint64_u *)v25 = v8->f0x0_64;
                *(uint128_u *)v8 = v3;
                v8->f0x8_64 = a1->f0x50_64;
                v8->f0x0_64 = (uint64_t)v2;
                *(ptr_u *)a1->f0x50_64 = v8;
                a1->f0x50_64 = (uint64_t)v8;
            } else {
                v8 = v9;
            }
        continue_b6:
            if (v8 == v7) break;
        }
        v5 = a1->f0x110_32;
    continue_b24:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

void sub_144559a20(struct s_144559a20_0 *a1, struct s_144559a20_1 *a2)
{
    uint8_t v1;
    void *v2, *v3, *v4, *v5, *v7, *v15;
    struct s_144559a20_33 *v6;
    struct s_144559a20_32 *v8, *v11;
    struct s_144559a20_34 *v9;
    uint16_t v10;
    uint64_t v12, v13, v14;
    int16_t v16;
    struct s_144559a20_1 *v17;

    v1 = 1;
    if (a2->f0x48_32 == 0) {
        v2 = (void *)a2->f0x60_64;
        if (v2 == NULL) {
            a2->f0x60_64 = 0;
            v1 = 0;
        } else {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, 1)   == 0), 1)) {
                v3 = (void *)a2->f0x60_64;
                if (v3 == NULL) {
                    a2->f0x60_64 = 0;
                    v1 = 0;
                    goto L_b8;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3, 1)   != 0) goto L_b8;
            }
            v4 = (void *)a2->f0x60_64;
            if (v4 == NULL) {
                a2->f0x60_64 = 0;
                v1 = 0;
            } else {
                VCALL(v4, 2)(v4);
                a2->f0x60_64 = 0;
                v1 = 0;
            }
        }
    }
L_b8:
    if (*(uint8_t *)&g_149e30038 == 0) {
        *(uint8_t *)&g_149e30038 = v1;
    }
    sub_144559ba0(((struct s_144559ba0_0 *)(a1)), ((struct s_1407241c0_32 *)(*(uint64_u *)(a2->f0x10_64 + 40))));
    sub_144559ba0(((struct s_144559ba0_0 *)(a1)), ((struct s_1407241c0_32 *)(*(uint64_u *)(a2->f0x10_64 + 48))));
    v5 = ((char *)((void *)a2)) + 80;
    for (;;) {
        v6 = (struct s_144559a20_33 *)a2->f0x58_64;
        if (v6 == v5) break;
        v7 = (void *)a1->f0x140_64;
        VCALL(v7, 1)(v7, v6->f0x10_64);
    }
    v8 = (struct s_144559a20_32 *)a2->f0x10_64;
    if (v8->f0x0_64 != 0) {
        sub_144559c00(((char *)((void *)a1)) + 264, v8);
    }
    v9 = (struct s_144559a20_34 *)a2->f0x38_64;
    v10 = v9->f0x6_16;
    if (v10 != 0 && v9->f0x20_64 == (uint64_t)a2) {
        a2->f0x44_16 = a2->f0x44_16 + v10;
        v9->f0x6_16 = 0;
    }
    v11 = (struct s_144559a20_32 *)a2->f0x10_64;
    v11->f0x0_64 = 0;
    v12 = a2->f0x42_16;
    v13 = (uint64_t)v9->f0x4_32 << 48;
    v14 = ((uint64_t)a2->f0x44_16 << 32) | v13;
    v11->f0x38_64 = ((uint32_t)v9->f0x2_16 << 16) | v14 | v12;
    *(uint128_u *)(a2->f0x10_64 + 40) = 0;
    a2->f0x46_16 = 0;
    v15 = (void *)a2->f0x60_64;
    if (v15 != NULL) {
        VCALL(v15, 2)(v15, v14, v12, v13);
    }
    a2->f0x60_64 = 0;
    v16 = a2->f0x40_16;
    if (v16 <= -1) {
        v17 = (struct s_144559a20_1 *)a1->f0x90_64;
        a2->f0x40_16 = v16 & 0x7fff;
        a2->f0x30_64 = (uint64_t)v17;
        a2->f0x28_64 = (uint64_t)a1 + 96;
        v17->f0x28_64 = (uint64_t)a2;
        a1->f0x90_64 = (uint64_t)a2;
    }
    return;
}

void sub_144559ba0(struct s_144559ba0_0 *a1, struct s_144559ba0_1 *a2)
{
    if (a2 != NULL) {
        sub_144559ba0(a1, ((struct s_1407241c0_32 *)(a2->f0x28_64)));
        sub_144559ba0(a1, ((struct s_1407241c0_32 *)(a2->f0x30_64)));
        if (a2->f0x0_64 != 0) {
            sub_144559c00(((char *)((void *)a1)) + 264, a2);
        }
        a2->f0x0_64 = a1->f0xe0_64;
        a1->f0xe0_64 = (uint64_t)a2;
    }
    return;
}

void sub_144559c00(void *a1, struct s_144559c00_1 *a2)
{
    struct s_144559c00_32 *v1;
    uint64_t v2, v9, v13, v14, v15, v17, v19;
    uint32_t v3;
    uint16_t v4, v5, v6, v7, v8;
    void *v10, *v12;
    struct s_144559c00_33 *v11, *v18;
    struct s_144559c00_34 *v16;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = a2->f0x0_64;
    v4 = a2->f0x8_16;
    v5 = a2->f0x12_16;
    v3 = a2->f0xc_32;
    v6 = a2->f0xa_16;
    v7 = a2->f0x10_16;
    v8 = a2->f0x14_16;
    v9 = (v8 ^ v2 ^ (v3 ^ (uint64_t)v7 ^ ((uint64_t)v5 << 1) ^ (v4 ^ (uint64_t)v6 ^ (v2 >> 6)))) & v1->f0x8_64;
    v10 = ((char *)((void *)v1)) + (v9 << 5);
    v11 = ((struct s_144559c00_33 *)(((char *)(v10)) + 16));
    if (v11->f0x0_64 == -2) {
        return;
    }
    if (*(uint64_u *)(((char *)(v10)) + 24) != v9) {
        return;
    }
    v12 = ((char *)((void *)v1)) + 16;
    v13 = v9;
    v14 = v9;
    v15 = 0xffffffffffffffff;
    for (;;) {
        if (v14 == v9) {
            v16 = (struct s_144559c00_34 *)v11->f0x10_64;
            if (v16->f0x0_64 == v2 && v16->f0x8_16 == v4 && v16->f0xa_16 == v6 && v16->f0xc_32 == v3 && v16->f0x10_16 == v7 && v16->f0x12_16 == v5 && v16->f0x14_16 == v8) {
                v17 = v11->f0x0_64;
                if (v9 != v13) {
                    *(uint64_u *)(((char *)(v12)) + (v15 << 5)) = v17;
                } else if (v17 != -1) {
                    v11->f0x0_64 = 0xfffffffffffffffe;
                    v18 = ((struct s_144559c00_33 *)(((char *)(v12)) + (v17 << 5)));
                    *(uint128_u *)v11 = *(uint128_u *)v18;
                    v11->f0x10_64 = v18->f0x10_64;
                    v11->f0x18_64 = v18->f0x18_64;
                    v11 = v18;
                    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                }
                v11->f0x0_64 = 0xfffffffffffffffe;
                v1->f0x0_64 = v1->f0x0_64 - 1;
                break;
            }
        }
        v19 = v11->f0x0_64;
        if (v19 == -1) break;
        v11 = ((struct s_144559c00_33 *)(((char *)(v12)) + (v19 << 5)));
        v14 = *(uint64_u *)(((char *)((void *)v11)) + 8);
        v15 = v13;
        v13 = v19;
    }
    return;
}

void sub_144559d60(struct s_144559d60_0 *a1)
{
    struct s_144559d60_32 *v1, *v2, *v3;

    v1 = (struct s_144559d60_32 *)a1->f0x1048_64;
    v2 = ((struct s_144559d60_32 *)(((char *)((void *)a1)) + 4152));
    while (v2 != v1) {
        v3 = (struct s_144559d60_32 *)v1->f0x10_64;
        v1->f0x20_8 = v1->f0x20_8 & 0xfd;
        sub_14455a0e0(((struct s_140184220_0 *)(v1)));
        v1->f0x8_64 = a1->f0x1050_64;
        v1->f0x10_64 = (uint64_t)&a1->f0x1048_64;
        *(ptr_u *)(a1->f0x1050_64 + 16) = v1;
        a1->f0x1050_64 = (uint64_t)v1;
        v1->f0x20_8 = v1->f0x20_8 | 4;
        v1 = v3;
    }
    a1->f0x1040_64 = (uint64_t)v2;
    a1->f0x1048_64 = (uint64_t)v2;
    return;
}

int32_t sub_144559de0(struct s_144559de0_0 *a1)
{
    uint128_t xmm6;
    struct s_144559de0_32 *v1, *v4, *v5;
    void *v2;
    uint64_t v3;

    v1 = (struct s_144559de0_32 *)a1->f0x1058_64;
    v2 = ((char *)((void *)a1)) + 4168;
    if (v2 == v1) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v3 = 0;
    do {
        v4 = (struct s_144559de0_32 *)v1->f0x10_64;
        if ((uint32_t)sub_144559fe0(((struct s_144559fe0_0 *)(v1))) <= 3) {
            v1->f0x20_8 = v1->f0x20_8 & 0xfb;
            sub_140718800(((struct s_140184220_0 *)(v1)));
            v5 = (struct s_144559de0_32 *)v1->f0x10_64;
            *(ptr_u *)(v1->f0x8_64 + 16) = v5;
            v5->f0x8_64 = v1->f0x8_64;
            *(uint128_u *)&v1->f0x8_64 = v_eq32x4(xmm6, xmm6);
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
        v1 = v4;
    } while (v2 != v1);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_144559e60(struct s_144559e60_0 *a1, uint64_t a2)
{
    uint128_t xmm6;
    struct s_144559e60_32 *v1, *v2, *v3, *v9;
    void *v4, *v5, *v6, *v7, *v8;

    v1 = (struct s_144559e60_32 *)a1->f0x50_64;
    v2 = ((struct s_140723e30_33 *)(((char *)((void *)a1)) + 72));
    if (v1 == v2) {
        return;
    }
    do {
        v3 = (struct s_144559e60_32 *)v1->f0x8_64;
        if (sub_144559f90(((struct s_1407241c0_32 *)(v1->f0x10_64)), a2) == 0) goto continue_b19;
        if (__builtin_expect(!!(a1->f0x1c_8 == 0), 0)) {
            if (v1->f0x48_32 != 0) goto continue_b19;
            v4 = (void *)v1->f0x60_64;
            if (v4 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, 1)   != 0) goto continue_b19;
                v5 = (void *)v1->f0x60_64;
                if (v5 != NULL) {
                    VCALL(v5, 2)(v5);
                }
            }
            v1->f0x60_64 = 0;
        }
        if (__builtin_expect(!!(v1->f0x48_32 == 0), 1)) {
            v6 = (void *)v1->f0x60_64;
            if (v6 == NULL) {
                v1->f0x60_64 = 0;
            } else {
                if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6, 1)   == 0), 1)) {
                    v7 = (void *)v1->f0x60_64;
                    if (v7 == NULL) {
                        v1->f0x60_64 = 0;
                        goto L_b18;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7, 1)   != 0) goto L_b18;
                }
                v8 = (void *)v1->f0x60_64;
                if (v8 == NULL) {
                    v1->f0x60_64 = 0;
                } else {
                    VCALL(v8, 2)(v8);
                    v1->f0x60_64 = 0;
                }
            }
        }
    L_b18:
        sub_144559a20(((struct s_140723e30_0 *)(a1)), v1);
        v9 = (struct s_144559e60_32 *)v1->f0x8_64;
        *(ptr_u *)(v1->f0x0_64 + 8) = v9;
        v9->f0x0_64 = v1->f0x0_64;
        *(uint128_u *)v1 = v_eq32x4(xmm6, xmm6);
        v1->f0x8_64 = a1->f0x50_64;
        v1->f0x0_64 = (uint64_t)v2;
        *(ptr_u *)a1->f0x50_64 = v1;
        a1->f0x50_64 = (uint64_t)v1;
    continue_b19:
        v1 = v3;
    } while (v1 != v2);
    return;
}

uint64_t sub_144559f90(struct s_144559f90_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return (uint64_t)a1;
    }
    do {
        if (a1->f0x0_64 == a2) {
            return (uint64_t)a1;
        }
        v1 = sub_144559f90(((struct s_1407241c0_32 *)(a1->f0x28_64)), a2);
        if (v1 != 0) {
            a1 = (struct s_144559f90_0 *)v1;
            return (uint64_t)a1;
        }
        a1 = (struct s_144559f90_0 *)a1->f0x30_64;
    } while (a1 != NULL);
    a1 = NULL;
    return (uint64_t)a1;
}

int32_t sub_144559fe0(struct s_144559fe0_0 *a1)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    int32_t v5, v7;
    struct s_14455a060_0 *v6;

    if (a1->f0x88_64 != 0) {
        return 5;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)   == 0) {
        return 0;
    }
    v1 = 16;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a1->f0x68_64 + v1;
        v5 = *(uint32_u *)(v4 - 16);
        if ((uint32_t)(v5 - 2) > 3) {
            if (v5 > 5) {
                return v2;
            }
        } else {
            v6 = ((struct s_140702a20_35 *)(*(ptr_u *)v4));
            if (v6 != NULL) {
                v7 = (uint32_t)sub_14455a060(v6);
                v2 = v7 > (int32_t)v2 ? (uint32_t)v7 : v2;
            }
        }
        v3 = v3 + 1;
        if (v3 < ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)) {
            v1 = v1 + 64;
        } else {
            break;
        }
    }
    return v2;
}

int32_t sub_14455a060(struct s_14455a060_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    int32_t v5;

    v1 = a1->f0x90_64;
    if (v1 < 3) {
        v2 = ((char *)((void *)a1)) + 152;
    } else {
        v2 = (void *)a1->f0x98_64;
    }
    v3 = 0;
    v4 = 0;
    while (v1 != v3) {
        v5 = (uint32_t)sub_14455a0c0(((struct s_140096f50_41 *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)))));
        v4 = v5 > (int32_t)v4 ? (uint32_t)v5 : v4;
        v3 = v3 + 1;
    }
    return v4;
}

uint64_t sub_14455a0c0(struct s_14455a0c0_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1->f0x38_64;
    return VCALL(v1, 7)(v1, a1);
}

void sub_14455a0e0(struct s_14455a0e0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x30_64 != 0) {
        v1 = 0;
        do {
            sub_14071aa20(((struct s_14001cf20_0 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + (v1 << 3)) + 24))));
            v1 = v1 + 1;
        } while (v1 < a1->f0x30_64);
    }
    return;
}

struct s_14012ea30_0 *class_14674aa20::vf15(struct s_14012ea30_0 *a2, void *a3)
{
    struct s_14455a120_16 *v1;
    struct class_14663bde0 *v2;

    v1 = (struct s_14455a120_16 *)this->f0x20_64;
    if (v1 == NULL) {
        if (a3 == NULL) {
            v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            a3 = (void *)v2->vt->vf15__purecall(v2, this);
        }
        v1 = (struct s_14455a120_16 *)VCALL(a3, 9)(a3, 32, 16, 0);
        this->f0x20_64 = (uint64_t)v1;
    }
    v1->f0x0_32 = a2->f0x0_32;
    v1->f0x4_32 = a2->f0x4_32;
    v1->f0x8_32 = a2->f0x8_32;
    v1->f0xc_32 = a2->f0xc_32;
    v1->f0x10_32 = a2->f0x10_32;
    v1->f0x14_32 = a2->f0x14_32;
    v1->f0x18_32 = a2->f0x18_32;
    v1->f0x1c_32 = a2->f0x1c_32;
    return v1;
}

struct s_140185980_3 *class_14674aa20::vf23(struct s_140185980_3 *a2, uint64_t a3)
{
    struct s_14455a1c0_32 *v1;
    uint32_t v2, v3, v4, v5;
    float v6, v7, v8, v9;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = (struct s_14455a1c0_32 *)this->vt->vf21(this, a3);
    if (v1 == NULL) {
        sub_14538eaf0(a2);
    } else {
        VCALL(v1, 7)(v1, a2);
        this->vt->vf6(this, local_58);
        v2 = *(uint32_u *)local_58;
        if (*(uint32_u *)&local_58[8] - v2 == v1->f0x38_32) {
            v3 = *(uint32_u *)&local_58[4];
            if (*(uint32_u *)&local_58[12] - v3 == v1->f0x3c_32) {
                v4 = v3;
                v5 = v2;
                goto L_b6;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this, local_48)   != 0) {
            sub_14511e990(a2, ((struct s_14455fc50_35 *)(local_48)));
        }
        v4 = *(uint32_u *)&local_58[4];
        v5 = *(uint32_u *)local_58;
    L_b6:
        v6 = a2->f0x10_f32;
        v7 = (float)(int64_t)(uint64_t)v4;
        v8 = (float)(int64_t)(uint64_t)v5;
        a2->f0xc_f32 = f32_fma(v7, a2->f0x4_f32, f32_fma(v8, a2->f0x0_f32, a2->f0xc_f32));
        a2->f0x1c_f32 = f32_fma(v7, a2->f0x14_f32, f32_fma(v8, v6, a2->f0x1c_f32));
    }
    this->vt->vf6(this, local_48);
    v9 = (float)(int64_t)(uint64_t)(*(uint32_u *)&local_48[12] - *(uint32_u *)&local_48[4]);
    *(float_u *)local_48 = (float)(int64_t)(uint64_t)(*(uint32_u *)&local_48[8] - *(uint32_u *)local_48);
    *(uint128_u *)&local_48[4] = 0;
    *(float_u *)&local_48[20] = v9;
    *(uint64_u *)&local_48[24] = 0;
    return (struct s_14511e990_0 *)sub_14511e990(a2, ((struct s_14455fc50_35 *)(local_48)));
}

void class_146631250::vf24()
{
    sub_1401841f0(((struct class_14674aa20 *)(this)));
    sub_14455a310(((struct s_14071dfd0_36 *)(this->f0x38_64)), this->f0x40_32); return;
}

void sub_14455a310(struct s_14455a310_0 *a1, uint32_t a2)
{
    int64_t v1, v2, v3, v5, v6, v7, v9;
    void *v4;
    uint128_t v8;

    sub_14455a3e0(((struct s_144559810_0 *)(((char *)((void *)a1)) + 3736)), a2);
    v1 = a1->f0x1008_64;
    if (v1 == 0) {
        sub_14455a470(((struct s_14455a470_0 *)(((char *)((void *)a1)) + (uint64_t)a2 * 112 + 152))); return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x1020_64;
        v5 = (uint32_t)v2 & 0x3f;
        v6 = *(uint64_u *)(((char *)(v4)) + (v2 >> 6 << 3)) + (v5 * 9 + v5 * 18 + v5);
        if (*(uint32_u *)(v6 + 24) != a2) {
            v7 = (uint32_t)v3 & 0x3f;
            v8 = *(uint128_u *)v6;
            v9 = *(uint64_u *)(((char *)(v4)) + (v3 >> 6 << 3)) + (v7 * 9 + v7 * 18 + v7);
            *(uint128_u *)(v9 + 12) = *(uint128_u *)(v6 + 12);
            v1 = a1->f0x1008_64;
            *(uint128_u *)v9 = v8;
            v3 = v3 + 1;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    if (v1 > v3) {
        a1->f0x1008_64 = v3;
    }
    sub_14455a470(((struct s_14455a470_0 *)(((char *)((void *)a1)) + (uint64_t)a2 * 112 + 152))); return;
}

void sub_14455a3e0(struct s_14455a3e0_0 *a1, uint32_t a2)
{
    uint128_t xmm6;
    struct s_14455a3e0_32 *v1, *v2, *v3, *v4;

    v1 = (struct s_14455a3e0_32 *)a1->f0x50_64;
    v2 = ((struct s_140723e30_33 *)(((char *)((void *)a1)) + 72));
    if (v1 == v2) {
        sub_144559810(a1); return;
    }
    do {
        v3 = (struct s_14455a3e0_32 *)v1->f0x8_64;
        if (((uint32_t)v1->f0x40_16 & 0x7fff) == a2) {
            sub_144559a20(((struct s_140723e30_0 *)(a1)), v1);
            v4 = (struct s_14455a3e0_32 *)v1->f0x8_64;
            *(ptr_u *)(v1->f0x0_64 + 8) = v4;
            v4->f0x0_64 = v1->f0x0_64;
            *(uint128_u *)v1 = v_eq32x4(xmm6, xmm6);
            v1->f0x8_64 = a1->f0x50_64;
            v1->f0x0_64 = (uint64_t)v2;
            *(ptr_u *)a1->f0x50_64 = v1;
            a1->f0x50_64 = (uint64_t)v1;
        }
        v1 = v3;
    } while (v1 != v2);
    sub_144559810(a1); return;
}

void sub_14455a470(struct s_14455a470_0 *a1)
{
    void *v1, *v2;
    struct s_14503e5c0_0 *v3;

    a1->f0x0_8 = 0;
    a1->f0x6c_32 = 0;
    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    a1->f0x58_64 = 0;
    v2 = (void *)a1->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    a1->f0x50_64 = 0;
    v3 = (struct s_14503e5c0_0 *)a1->f0x60_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    a1->f0x60_64 = 0;
    return;
}

uint64_t class_146638780::vf4()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 4)(v1);
}

uint64_t class_146638780::vf7()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 7)(v1);
}

uint64_t class_146638780::vf8()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 8)(v1);
}

uint64_t class_146638780::vf12()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 12)(v1);
}

uint64_t class_146638780::vf24()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 24)(v1);
}

int8_t sub_14455a530(struct s_14455a530_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3, *v5;
    uint8_t v6;

    v1 = sub_1406fedb0(a2);
    v2 = (a4 != 0 ? a3 : 1) * (uint32_t)v1;
    if (v2 >= 2) {
        v3 = *(ptr_u *)&g_14abcc310;
        if ((a1->f0x8_8 & 4) != 0) {
            v3 = (void *)VCALL(v3, 15)(v3, a1);
        }
        v4 = (uint64_t)v2 << 5;
        v5 = (void *)VCALL(v3, 10)(v3, v4, 0);
        a1->f0x10_64 = (uint64_t)v5;
        if (v5 == NULL) {
            a1->f0xa_16 = 1;
            a1->f0x10_64 = (uint64_t)a1 + 32;
            return 0;
        }
        ((void * (*)(FD_ANYARGS))memset)(v5, 0, v4,   &v1);
        a1->f0x8_8 = a1->f0x8_8 | 2;
    }
    v6 = 1;
    a1->f0x0_32 = a2;
    a1->f0xa_16 = v2;
    a1->f0x9_8 = a3;
    if (a4 == 0) {
        return v6;
    }
    a1->f0x8_8 = a1->f0x8_8 | 1;
    return v6;
}

void sub_14455a5e0(struct s_14455a5e0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    if (__builtin_expect(!!(((a5 - 1 > 1) | ((a2 & 0xffe) != 200)) == 0), 0)) {
        a4 = (uint32_t)a4 >> 1;
        a3 = (uint32_t)a3 >> 1;
    }
    a1->f0x0_32 = a3;
    a1->f0x4_32 = a4;
    return;
}

uint64_t sub_14455a610(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4;
    uint8_t local_48[8];
    uint8_t local_40[8];

    if (a4 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        v3 = a3;
        v1 = 0;
        v4 = a4;
        do {
            v5 = sub_141555b60(a1, v2, v3);
            v1 = v1 + v5;
            *(uint32_u *)local_48 = v2;
            *(uint32_u *)&local_48[4] = v3;
            sub_14455a690(local_40, local_48);
            v2 = *(uint32_u *)local_40;
            v3 = *(uint32_u *)&local_40[4];
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return v1;
}

void sub_14455a690(void *a1, void *a2)
{
    uint64_t v1;

    v1 = v_umax32x4(v_lshr32x4((uint128_t)*(uint64_u *)a2, 1), u128(0x100000001, 0x100000001));
    *(uint64_u *)a2 = v1;
    *(uint64_u *)a1 = v1;
    return;
}

struct class_146631b10 *class_146631b10::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void *class_146631b10::vf5(void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)this->f0x38_64;
    return a2;
}

int8_t class_146631b10::vf7()
{
    return this->f0x31_8;
}

int8_t class_146631b10::vf8(struct s_140724e30_0 *a2, uint64_t a3, uint64_t a4)
{
    struct class_146631b10 *self = this;
    uint32_t v1, v3, v4, v10, v21, v25, v31, v32, v33, v34;
    uint64_t v2, v5, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v26, v27, v28;
    uint8_t v7, v8, v9, v29, v30;
    struct s_14455a700_32 *v22;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[64];
    uint8_t local_78[56];

    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v1 = self->f0x28_32;
    local_c8 = (uint32_t)sub_1406fedb0(v1);
    local_e0 = (uint64_t)&self->f0x28_32;
    v2 = sub_14455ad80(((struct s_140724e30_0 *)(((char *)((void *)self)) + 40)));
    local_c4 = v1;
    if (__builtin_expect(!!((int32_t)(v1 & 0xffefffff) < 4096), 1)) {
        v3 = (uint32_t)sub_14455ad80(a2);
        v4 = (uint32_t)v2 < v3 ? (uint32_t)v2 : v3;
        local_cc = v4;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            return 1;
        }
        v5 = local_cc % local_c8;
        *(uint64_u *)&local_b8[56] = a4;
        *(uint64_u *)&local_b8[48] = a3;
        *(uint64_u *)&local_b8[32] = v5;
        *(uint64_u *)local_d8 = 0;
        local_c0 = (uint64_t)a2;
        *(ptr_u *)&local_b8[40] = self;
        v6 = *(uint64_u *)&local_b8[56];
        do {
            v7 = self->f0x31_8;
            if (__builtin_expect(!!((((v7 == 1) | self->f0x30_8) & 1) != 0), 0)) {
                if ((a2->f0x8_8 & 1) == 0) {
                    v8 = a2->f0x9_8;
                    if (v8 != 1) {
                        v9 = v8;
                        goto L_b15;
                    }
                }
                v10 = *(uint64_u *)local_d8;
                sub_1413367a0(((struct s_140724e30_0 *)(local_e0)), v10, ((struct s_1413367a0_2 *)(local_b8)));
                sub_1413367a0(a2, v10, ((struct s_1413367a0_2 *)(local_78)));
                v11 = sub_14455ada0(local_c4, *(uint32_u *)&local_b8[4]);
                if (v11 == 0) goto continue_b31;
                v12 = sub_14455ade0(*(uint32_u *)local_e0);
                v13 = *(uint64_u *)&local_78[8];
                v14 = *(uint64_u *)&local_b8[8];
                v15 = ((uint32_t)v12 * *(uint32_u *)local_b8) >> 3;
                v16 = *(uint64_u *)&local_78[24];
                v17 = *(uint64_u *)&local_b8[24];
                do {
                    ((fn_t)*(uint64_u *)&local_b8[48])(v16, v17, v15, self->f0x40_64, *(uint64_u *)&local_b8[56]);
                    v16 = v16 + v13;
                    v17 = v17 + v14;
                    v11 = v11 - 1;
                } while (v11 != 0);
                goto continue_b31;
            }
            v9 = a2->f0x9_8;
        L_b15:
            if ((uint8_t)(v7 >= v9 ? (uint32_t)v9 : (uint32_t)v7) == 0) goto continue_b31;
            v18 = 0;
            v19 = 0;
            v20 = 0;
            do {
                *(uint64_u *)&local_78[40] = v18;
                v21 = (uint32_t)v18 * local_c8;
                if ((self->f0x30_8 & 1) != 0) {
                    sub_1413367a0(((struct s_140724e30_0 *)(local_e0)), (uint32_t)(v21 + *(uint64_u *)&local_b8[32]), ((struct s_1413367a0_2 *)(local_b8)));
                    if (v19 == 0) {
                        v19 = *(uint64_u *)&local_b8[24];
                    }
                } else {
                    sub_1413367a0(((struct s_140724e30_0 *)(local_e0)), (uint32_t)(v21 + *(uint64_u *)local_d8), ((struct s_1413367a0_2 *)(local_b8)));
                    v19 = *(uint64_u *)&local_b8[24];
                }
                v22 = (struct s_14455a700_32 *)local_c0;
                if ((v22->f0x8_8 & 1) != 0) {
                    sub_1413367a0(v22, v21 + *(uint32_u *)&local_b8[32], ((struct s_1413367a0_2 *)(local_78)));
                    if (v20 == 0) {
                        v20 = *(uint64_u *)&local_78[24];
                    }
                } else {
                    sub_1413367a0(v22, v21 + *(uint32_u *)local_d8, ((struct s_1413367a0_2 *)(local_78)));
                    v20 = *(uint64_u *)&local_78[24];
                }
                v23 = sub_14455ada0(local_c4, *(uint32_u *)&local_b8[4]);
                if (v23 == 0) {
                    self = ((struct class_146631b10 *)(*(ptr_u *)&local_b8[40]));
                } else {
                    v24 = sub_14455ade0(*(uint32_u *)local_e0);
                    v25 = (uint32_t)v24 * *(uint32_u *)local_b8;
                    v26 = *(uint64_u *)&local_78[8];
                    v27 = *(uint64_u *)&local_b8[48];
                    self = ((struct class_146631b10 *)(*(ptr_u *)&local_b8[40]));
                    *(uint64_u *)&local_78[48] = *(uint64_u *)&local_b8[8];
                    v28 = v25 >> 3;
                    do {
                        ((fn_t)v27)(v20, v19, v28, self->f0x40_64, v6);
                        v19 = v19 + *(uint64_u *)&local_78[48];
                        v20 = v20 + v26;
                        v23 = v23 - 1;
                    } while (v23 != 0);
                }
                v29 = self->f0x31_8;
                v30 = *(uint8_t *)(local_c0 + 9);
                v31 = (uint32_t)*(uint64_u *)&local_78[40] + 1;
                v18 = v31;
            } while (v31 < (v29 < v30 ? (uint32_t)v29 : (uint32_t)v30));
        continue_b31:
            a2 = (struct s_14455a700_1 *)local_c0;
            v32 = (uint32_t)*(uint64_u *)local_d8 + 1;
            *(uint64_u *)local_d8 = v32;
        } while (v32 != local_cc);
    } else {
        v33 = 0;
        while ((uint32_t)v2 != v33) {
            sub_1413367a0(((struct s_140724e30_0 *)(local_e0)), v33, ((struct s_1413367a0_2 *)(local_b8)));
            sub_1413367a0(a2, v33, ((struct s_1413367a0_2 *)(local_78)));
            memcpy(((void *)(*(uint64_u *)&local_78[24])), ((void *)(*(uint64_u *)&local_b8[24])), *(uint64_u *)&local_b8[16]);
            v34 = v33 + 1;
            v33 = v34;
        }
    }
    return 1;
}

int32_t class_146631b10::vf17(struct s_140724e30_0 *a2, uint32_t a3, uint64_t a4)
{
    int64_t v1;

    v1 = sub_14455abe0(a2, ((struct s_14455abe0_1 *)(((char *)((void *)this)) + 40)), a3, a4);
    if ((uint8_t)v1 != 0) {
        this->f0x30_8 = this->f0x30_8 | 0x10;
    }
    return v1;
}

int8_t class_146631b10::vf18()
{
    this->f0x30_8 = this->f0x30_8 & 0xef;
    return 1;
}

uint64_t class_146631b10::vf21(struct s_140f94dd0_33 *a2)
{
    struct s_14455aaa0_33 *v1;
    void *v2, *v8;
    uint16_t v3;
    struct s_14455aaa0_34 *v4;
    uint32_t v5;
    uint64_t v6, v7, v9;
    uint128_t local_38;
    uint64_t local_20;

    if (this->f0x10_64 != 0 && *(uint32_u *)(this->f0x10_64 + 64) == 5) {
        return ((uint64_t)(sub_14455ab70(a2)));
    }
    if (this->f0x10_64 != 0) {
        v1 = ((struct s_1400065c0_32 *)(*(ptr_u *)(this->f0x10_64 + 40)));
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (void *)v1->f0x10_64;
        }
        if (v2 == a2) {
            return this->f0x10_64;
        }
    }
    if (a2 != NULL) {
        this->f0x10_64 = 0;
        v3 = this->f0x32_16;
        v4 = (struct s_14455aaa0_34 *)this->f0x38_64;
        if ((uint8_t)sub_14455aba0(v3, ((struct s_140014c60_34 *)(v4))) != 0) {
            v5 = this->f0x2c_32 & 0xffffff3f;
            local_20 = v4->f0x0_64;
            v6 = this->f0x31_8;
            v7 = this->f0x28_32;
            v8 = (void *)a2->f0x0_64;
            local_38 = 0;
            v9 = VTCALL(v8, 2)(a2, v7, v6, &local_20, v5, this);
            sub_140a22250(((struct class_146630ff0 *)(this)), ((void *)(v9)));
            return v9;
        }
    }
    return 0;
}

void *sub_14455ab70(struct s_14455ab70_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x70_64;
    if (v1 == NULL) {
        VCALL(a1, 28)(a1);
        v1 = (void *)a1->f0x70_64;
    }
    return v1;
}

int8_t sub_14455aba0(uint16_t a1, struct s_14455aba0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (a1 == 0) {
        return 0;
    }
    if (a2->f0x18_64 != 0) {
        return 1;
    }
    v1 = a1;
    v2 = v1 - 1;
    v3 = 0;
    v4 = ((char *)((void *)a2)) + 56;
    for (;;) {
        if (v2 == v3) {
            v3 = v1;
            break;
        }
        v3 = v3 + 1;
        if (*(uint64_u *)v4 != 0) break;
        v4 = ((char *)(v4)) + 32;
    }
    return v3 < v1;
}

int32_t sub_14455abe0(struct s_14455abe0_0 *a1, struct s_14455abe0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t r15;
    uint8_t v1;
    uint64_t v2, v5, v7, v8;
    uint32_t v3, v4, v6;

    v1 = a2->f0x8_8;
    v2 = (r15 & 0xffffffffffffff00) | v1;
    v3 = a2->f0x0_32;
    v4 = a4 != 0 ? a4 : a2->f0x9_8 - a3;
    if (a3 == 0) {
        v5 = sub_1406fedb0(v3);
        v6 = (v1 & 1) != 0 ? v4 : 1;
    } else {
        if ((v1 & 1) == 0) {
            sub_140724e30(a1);
            if ((uint8_t)sub_14455a530(a1, v3, v4, 0) == 0) {
                return 0;
            }
            if (a2->f0xa_16 == 0) {
                return 1;
            }
            v7 = 0;
            v8 = 0;
            do {
                sub_14455ace0(((struct s_1413367a0_2 *)(a2->f0x10_64 + v7)), a2->f0x0_32, a3, ((struct s_1413367a0_2 *)(a1->f0x10_64 + v7)));
                v8 = v8 + 1;
                v7 = v7 + 32;
            } while (v8 < a2->f0xa_16);
            return 1;
        }
        v5 = sub_1406fedb0(v3);
        v6 = v4;
        v2 = (r15 & 0xffffffffffffff00) | 1;
    }
    sub_1456d2810(a1, v3, (uint8_t)v4, ((struct s_1413367a0_2 *)(((uint64_t)(a3 * (uint32_t)v5) << 5) + a2->f0x10_64)), v6 * (uint32_t)v5, (uint8_t)v2 & 1);
    return (v2 & 0xffffffffffffff00) | 1;
}

void sub_14455ace0(struct s_14455ace0_0 *a1, uint32_t a2, uint32_t a3, struct s_14455ace0_3 *a4)
{
    uint32_t v1, v2, v6, v7, v8, v10, v11, v12, v13;
    uint64_t v3, v4, v5, v9, v14;

    v1 = a1->f0x0_32;
    a4->f0x0_32 = v1;
    v2 = a1->f0x4_32;
    a4->f0x4_32 = v2;
    a4->f0x8_64 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    a4->f0x18_64 = v4;
    if (a3 == 0) {
        v5 = 0;
    } else {
        v6 = v1;
        v7 = v2;
        v5 = 0;
        v8 = a3;
        do {
            v9 = sub_141555b60(a2, v6, v7);
            v10 = v6 >> 1;
            v4 = v4 + v9;
            v11 = v10 + (v10 == 0);
            v12 = v7 >> 1;
            v13 = v12 + (v12 == 0);
            v5 = v5 + v9;
            v6 = v11;
            v7 = v13;
            v8 = v8 - 1;
        } while (v8 != 0);
        v14 = sub_141555c10(a2, v11);
        a4->f0x4_32 = v13;
        a4->f0x0_32 = v11;
        a4->f0x18_64 = v4;
        a4->f0x8_64 = v14;
    }
    a4->f0x10_64 = v3 - v5;
    return;
}

int32_t sub_14455ad80(struct s_14455ad80_0 *a1)
{
    return ((a1->f0x8_8 & 1) != 0 ? (uint32_t)a1->f0x9_8 : 1) * a1->f0xa_16;
}

int32_t sub_14455ada0(uint32_t a1, uint64_t a2)
{
    uint32_t v1;

    v1 = (a1 & 0xfff) - 50;
    if (v1 > 15) {
        return a2;
    }
    if (((uint32_t)0xe00f >> (v1 & 0x1f)) & 1) {
        if ((a1 & 0xf000) != 0xa000) {
            a2 = ((uint32_t)a2 + 3) >> 2;
        } else {
            a2 = ((uint32_t)a2 + 31) >> 5;
        }
    }
    return a2;
}

int32_t sub_14455ade0(uint32_t a1)
{
    int32_t v1;
    int32_t v2;

    v1 = a1 & 0xfff;
    if (__builtin_expect(!!(v1 < 50), 0)) {
        if (v1 > 8) {
            if (v1 == 9) {
                return 8;
            }
            if (v1 != 21) {
                return 0;
            }
            return 16;
        }
        if (__builtin_expect(!!((uint32_t)(v1 - 1) >= 2), 1)) {
            if ((uint32_t)(v1 - 3) > 1) {
                return 0;
            }
            return 24;
        }
    } else {
        v2 = v1 - 50;
        if (v2 > 16) {
            if ((uint32_t)(v1 - 100) < 2 || (uint32_t)(v1 - 200) < 2) {
                return 8;
            }
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0: case 13:
            return 16;
        case 1: case 2: case 3: case 14: case 15:
            break;
        case 4: case 5: case 8: case 16:
            return 4;
        case 6: case 7:
            return 2;
        case 9: case 10: case 11: case 12:
            return 0;
        default:
            __unreachable();
        }
    }
    return 32;
}

void class_146631b10::dtor()
{
    void *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_146631b10_vtbl *)((void *)&g_146631b10));
    sub_14455aeb0(this);
    sub_1413361f0(((struct s_140724e30_0 *)(((char *)((void *)this)) + 40)));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)v1, 0xffffffff);
        if (v2 == 1) {
            v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3->vt->vf12__purecall(v3, v1);
        }
    }
    ((struct class_14674aa20 *)((struct class_14674aa20 *)this))->dtor(); return;
}

void sub_14455aeb0(struct s_14455aeb0_0 *a1)
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6;
    struct class_14663bde0 *v7;

    v1 = a1->f0x32_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = 24;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(((char *)(v2)) + v3);
        if (v6 != 0) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v6);
            v2 = (void *)a1->f0x38_64;
            *(uint64_u *)(((char *)(v2)) + v3) = 0;
            v5 = a1->f0x32_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 32;
    } while (v4 < v5);
    return;
}
