#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_1401994f0.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557280.h"
#include "americas/src/sub_story/game/renderer/renderer_14455e530.h"
#include "americas/src/sub_story/game/renderer/renderer_14455e960.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456ade90.h"
#include "americas/src/sub_story/game/peds/peds_1456adec0.h"

void sub_1402b8320(struct s_1402b8320_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = a1->f0x8_32;
    a1->f0x8_32 = v1 - 1;
    if (v1 == 1) {
        v2 = (uint32_t)a1->f0xe_8 << 4;
        v3 = ((char *)((void *)a1)) + (int16_t)a1->f0xc_16;
        v4 = ((char *)(v3)) + 26;
        *(uint16_u *)v4 = *(uint16_u *)v4 + (uint16_t)v2;
        v5 = *(uint64_u *)(((char *)(v3)) + 16) + 40;
        *(uint64_u *)v5 = *(uint64_u *)v5 + v2;
        sub_1402b8470(((void *)(a1->f0x0_64)));
        a1->f0x0_64 = 0;
    }
    return;
}

int8_t sub_1402b8360(struct s_1402b8360_0 *a1, uint32_t a2, struct s_145183ac0_1 *a3)
{
    sub_145183ac0(((char *)((void *)a1)) + 232, a3);
    return a1->f0xe0_32 != a2;
}

void sub_1402b8390(struct s_1402b8970_0 *a1, void *a2, struct s_1402b87a0_1 *a3, void *a4, uint32_t a5)
{
    *(uint64_u *)a2 = sub_1402b87a0(a1, a3, a4, a5);
    return;
}

void sub_1402b83c0(void *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = *(ptr_u *)a2;
    if ((void *)v1 != &g_146d328f8) {
        v2 = *(uint64_u *)v1 + 8;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    }
    v3 = *(ptr_u *)a1;
    if (__builtin_expect(!!((void *)v3 != &g_146d328f8), 0)) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v3)));
        v1 = *(ptr_u *)a2;
    }
    *(ptr_u *)a1 = v1;
    return;
}

void sub_1402b8410(void *a1, uint32_t a2)
{
    sub_1402b84e0(a1, *(uint8_t *)(*(uint64_u *)a1 + 15) | ((uint32_t)1 << (a2 & 0x1f))); return;
}

int32_t sub_1402b8430(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1 > 14), 0)) {
        return 0;
    }
    v1 = a1 & 0x1f;
    if (lshr32(0x6084, v1) & 1) {
        v2 = !((a2 >> 22) & 1);
    } else if (lshr32(96, v1) & 1) {
        v2 = (a2 & 0x600000) == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_1402b8470(void *a1)
{
    uint128_t xmm0;
    struct s_1402b8470_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_1402b8470_33 *v4;
    uint32_t v5;

    v1 = (struct s_1402b8470_32 *)((uint64_t)a1 & 0xfffffffffffff800);
    v2 = v1->f0x18_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = (void *)v1->f0x8_64;
        *(ptr_u *)(v1->f0x0_64 + 8) = v3;
        *(uint64_u *)v3 = v1->f0x0_64;
        *(uint128_t *)v1 = v_eq32x4(xmm0, xmm0);
        v4 = (struct s_1402b8470_33 *)v1->f0x20_64;
        v1->f0x0_64 = (uint64_t)v4 + 32;
        v1->f0x8_64 = v4->f0x28_64;
        *(ptr_u *)v4->f0x28_64 = v1;
        v4->f0x28_64 = (uint64_t)v1;
        v2 = v1->f0x18_64;
    }
    *(uint64_u *)a1 = v2;
    v1->f0x18_64 = (uint64_t)a1;
    v5 = v1->f0x10_32;
    v1->f0x10_32 = v5 - 1;
    if (v5 == 1) {
        return ((void *)(((void * (*)(FD_ANYARGS))sub_1456ade90)(v1)));
    }
    return a1;
}

void sub_1402b84e0(void *a1, uint32_t a2)
{
    sub_1402b9a40(((struct class_146631d80 *)(*(uint64_u *)(*(uint64_u *)(((uint64_t)a1 & 0xfffffffffffff800) + 32) + 8))), a1, a2); return;
}

void sub_1402b8500(struct s_1402b8500_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x24_32;
    a1->f0x24_32 = v1 - 1;
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   == 0) {
            if (((uint32_t)a1->f0x22_16 & 0x110) == 0) {
                return;
            }
        }
    }
    sub_1402b9210(((struct class_146633f20 *)(a1->f0x10_64)), a1); return;
}

int8_t class_146631ed0::vf1()
{
    return (this->f0x28_64 | this->f0x90_64) == 0;
}

void *sub_1402b8560(struct s_1402b8560_0 *a1, struct s_1402b8560_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    struct class_146633f20 *v5, *v7;
    uint128_t v6;
    struct s_1402b8690_16 *v8;

    v1 = (void *)a5;
    v2 = a6;
    if (__builtin_expect(!!(a2->f0x18_64 == 0), 0)) {
        sub_14503e5b0(((struct class_146568df0 *)(a1)));
        a2->f0x18_64 = (uint64_t)a1;
    }
    if (__builtin_expect(!!(a2->f0x20_64 == 0), 0)) {
        v3 = ((char *)((void *)a1)) + 16;
        sub_14515adb0(((struct s_140004b40_0 *)(v3)));
        v4 = (void *)a1->f0x50_64;
        v5 = (struct class_146633f20 *)VCALL(v4, 10)(v4, 56, 0,   &v6);
        if (v5 != NULL) {
            *(uint128_u *)&v5->f0x8_64 = v_eq32x4(v6, v6);
            v5->vt = ((struct class_146633f20_vtbl *)((void *)&g_146633f20));
            sub_14503e5b0(((struct class_146568df0 *)(a1)));
            v5->f0x18_64 = (uint64_t)a1;
            v5->f0x20_64 = (uint64_t)a2;
            v5->f0x28_64 = (uint64_t)&v5->f0x28_64;
            v5->f0x30_64 = (uint64_t)&v5->f0x28_64;
        }
        a2->f0x20_64 = (uint64_t)v5;
        if (a2->f0x20_64 == 0) {
            sub_14515ada0(((struct s_140004b40_0 *)(v3)));
            return NULL;
        }
        v7 = (struct class_146633f20 *)a2->f0x20_64;
        v7->f0x8_64 = a1->f0x30_64;
        v7->f0x10_64 = (uint64_t)a1 + 40;
        *(ptr_u *)(a1->f0x30_64 + 16) = v7;
        a1->f0x30_64 = (uint64_t)v7;
        sub_14515ada0(((struct s_140004b40_0 *)(v3)));
    }
    v8 = (struct s_1402b8690_16 *)sub_1402b8690(((struct class_146633f20 *)(a2->f0x20_64)), a3, a4, v1, v2);
    return (void *)v8;
}

struct s_1402b8690_16 *sub_1402b8690(struct s_1402b86e0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1402b8690_16 *v1;

    v1 = (struct s_1402b8690_16 *)sub_1402b86e0(a1, a2, a3, a4, a5);
    if (v1 == NULL) {
        return ((struct s_140184940_32 *)(sub_1402b9160(((struct s_1402b9160_0 *)(a1)), a4, (uint16_t)a3)));
    }
    v1->f0x24_32 = v1->f0x24_32 + 1;
    return v1;
}

void *sub_1402b86e0(struct s_1402b86e0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v4;
    void *v2;
    struct s_1402b86e0_32 *v3, *v5;

    v1 = a5;
    v2 = ((char *)((void *)a1)) + 40;
    v3 = (struct s_1402b86e0_32 *)a1->f0x30_64;
    for (;;) {
        if (__builtin_expect(!!(v3 == v2), 0)) {
            v3 = NULL;
            break;
        }
        v4 = v3->f0x18_64;
        prefetch_t1(v4 + 128);
        prefetch_t1(v4 + 96);
        prefetch_t1(v4 + 64);
        prefetch_t1(v4 + 32);
        prefetch_t1(v4);
        v5 = (struct s_1402b86e0_32 *)v3->f0x8_64;
        prefetch_t1((uint64_t)v5 + 32);
        prefetch_t1((uint64_t)v5);
        if ((uint8_t)sub_145184320(v3, a2, a3, a4, v1) == 0) {
            v3 = v5;
        } else {
            break;
        }
    }
    return (void *)v3;
}

uint64_t sub_1402b8770(uint16_t a1)
{
    uint32_t v1;

    v1 = a1;
    return (((uint8_t)a1 & 0x40) == 0 ? (uint32_t)((v1 & 0xc) == 4) : 2) + ((uint64_t)((v1 >> 7) & 1) << 3);
}

uint64_t sub_1402b87a0(struct s_1402b8970_0 *a1, struct s_1402b87a0_1 *a2, void *a3, uint32_t a4)
{
    void *v1, *v3;
    struct s_1402b87a0_32 *v2;

    v1 = (void *)sub_1402b8860(a1, a4);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (void *)&g_146d328f8;
    } else {
        v2 = ((struct s_1400f62e0_34 *)(*(ptr_u *)v1));
        v3 = ((char *)((void *)v2)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) << 4);
        *(uint32_u *)(((char *)(v3)) + 16) = a2->f0x0_32;
        *(uint32_u *)(((char *)(v3)) + 20) = a2->f0x4_32;
        *(uint32_u *)(((char *)(v3)) + 24) = a2->f0x8_32;
        *(uint32_u *)(((char *)(v3)) + 28) = a2->f0xc_32;
        *(uint32_u *)(((char *)(v3)) + 32) = a2->f0x10_32;
        *(uint32_u *)(((char *)(v3)) + 36) = a2->f0x14_32;
        *(uint32_u *)(((char *)(v3)) + 40) = a2->f0x18_32;
        *(uint32_u *)(((char *)(v3)) + 44) = a2->f0x1c_32;
        if (((uint8_t)a4 & 1) != 0) {
            *(v256_u *)(*(uint64_u *)v1 + 16) = *(v256_u *)a3;
        }
    }
    return (uint64_t)v1;
}

void *sub_1402b8860(struct s_1402b8970_0 *a1, uint32_t a2)
{
    uint8_t v1;
    void *v2;
    struct s_1402b8860_32 *v3;

    v1 = *(uint8_t *)(g_146631d34 + (uint64_t)(a2 & 0xf) * 5);
    v2 = (void *)sub_1402b88e0(((struct s_1402b88e0_0 *)(((char *)((void *)a1)) + 48)));
    if (v2 != NULL) {
        v3 = (struct s_1402b8860_32 *)sub_1402b8970(a1, (v1 + (3 - (uint32_t)((a2 & 0x10) == 0))) << 4, v2);
        *(ptr_u *)v2 = v3;
        if (v3 != NULL) {
            v3->f0xf_8 = a2;
            return v2;
        }
        sub_1402b8470(v2);
    }
    return NULL;
}

void *sub_1402b88e0(struct s_1402b88e0_0 *a1)
{
    uint128_t xmm0;
    struct s_1402b88e0_32 *v1, *v4;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1402b88e0_32 *)a1->f0x28_64;
    if (__builtin_expect(!!((uint64_t)v1 == (uint64_t)a1 + 32), 0)) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_1456adec0)(a1,   &xmm0);
        if ((uint8_t)v2 == 0) {
            return NULL;
        }
        v1 = (struct s_1402b88e0_32 *)a1->f0x28_64;
    }
    v3 = (void *)v1->f0x18_64;
    v1->f0x18_64 = *(uint64_u *)v3;
    v1->f0x10_32 = v1->f0x10_32 + 1;
    if (__builtin_expect(!!(*(uint64_u *)v3 == 0), 0)) {
        v4 = (struct s_1402b88e0_32 *)v1->f0x8_64;
        *(ptr_u *)(v1->f0x0_64 + 8) = v4;
        v4->f0x0_64 = v1->f0x0_64;
        *(uint128_u *)v1 = v_eq32x4(xmm0, xmm0);
        v1->f0x0_64 = a1->f0x10_64;
        v1->f0x8_64 = (uint64_t)&a1->f0x10_64;
        *(ptr_u *)(a1->f0x10_64 + 8) = v1;
        a1->f0x10_64 = (uint64_t)v1;
    }
    *(uint64_u *)v3 = 0;
    return v3;
}

void *sub_1402b8970(struct s_1402b8970_0 *a1, uint64_t a2, void *a3)
{
    struct s_1402b8970_32 *v1;
    uint64_t v2, v3, v4;
    void *v5, *v6;

    v1 = (struct s_1402b8970_32 *)a1->f0x70_64;
    v2 = a2 + 16;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v3 = v1->f0x18_16;
        if (__builtin_expect(!!(v2 <= v3), 1)) {
            v4 = v3;
            goto L_b2;
        }
    }
    if ((uint8_t)sub_1402b97d0(a1, v2) == 0) {
        return NULL;
    }
    v1 = (struct s_1402b8970_32 *)a1->f0x70_64;
    v3 = v1->f0x18_16;
    v4 = v3;
L_b2:
    v5 = ((char *)((void *)v1)) - v4;
    v6 = ((char *)(v5)) + 4096;
    *(ptr_u *)v6 = a3;
    *(uint32_u *)(((char *)(v5)) + 4104) = 1;
    *(uint16_u *)(((char *)(v5)) + 4108) = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)v6;
    *(uint8_t *)(((char *)(v5)) + 4110) = (uint8_t)(a2 >> 4) + 1;
    *(uint8_t *)(((char *)(v5)) + 4111) = 0;
    v1->f0x18_16 = (uint32_t)v3 - (uint32_t)v2;
    return v6;
}

void sub_1402b8a20(struct s_1402b8a20_0 *a1, uint32_t a2, struct s_1402b8a20_2 *a3, uint128_t a4)
{
    void *v1, *v3;
    struct s_1402b8a20_32 *v2;
    float v4;
    uint128_t v5;
    struct s_14503e5c0_0 *v6;
    struct s_14503e5c0_0 *v7;
    uint32_t local_74;
    uint8_t local_70[40];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a1->f0x58_64;
    VCALL(v1, 5)(v1);
    v2 = (struct s_1402b8a20_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(((!f32_lessgreater(as_f32((uint32_t)a4), 0.0f) & !f32_unordered(as_f32((uint32_t)a4), 0.0f)) | (v2 == NULL)) != 0), 1)) {
        return;
    }
    *(uint128_u *)&local_70[24] = 0;
    v3 = (void *)v2->f0x10_64;
    VCALL(v3, 5)(v3, a2, local_70);
    v4 = a3->f0x0_f32;
    a3->f0x0_f32 = f32_fma(as_f32((uint32_t)a4), *(float_u *)local_70 - v4, v4);
    if (a3->f0x18_64 == 0) {
        v5 = a3->f0x10_64;
        local_48 = *(uint64_u *)&local_70[16];
        local_38 = v5;
        sub_1402b9020(&local_74, &local_38, &local_48, a4);
        a3->f0x10_32 = local_74;
    }
    v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[32]));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14503e5c0(v6);
    }
    v7 = ((struct class_146568df0 *)(*(ptr_u *)&local_70[24]));
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    return;
}

uint64_t class_146636ef0::vf5(uint32_t a2, struct s_1402b8b10_2 *a3)
{
    uint64_t v1, v8;
    void *v2, *v5;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5b0_0 *v6;
    struct s_14503e5c0_0 *v7;

    v1 = ((uint64_t)this->f0x28_32 << 4) + this->f0x20_64 + (uint64_t)(a2 - 1) * 40;
    a3->f0x10_32 = *(uint32_u *)(v1 + 16);
    *(uint128_u *)a3 = *(uint128_u *)v1;
    v2 = (void *)(v1 + 24);
    v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14503e5b0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)a3->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(v4);
    }
    a3->f0x18_64 = *(uint64_u *)v2;
    v5 = (void *)(v1 + 32);
    v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        sub_14503e5b0(v6);
    }
    v7 = (struct s_14503e5c0_0 *)a3->f0x20_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v8 = *(uint64_u *)v5;
    a3->f0x20_64 = v8;
    return v8;
}

uint64_t class_14663efb0::vf5(uint32_t a2, struct s_1402b8b10_2 *a3)
{
    uint64_t v1, v8;
    void *v2, *v5;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;
    struct s_14503e5b0_0 *v6;
    struct s_14503e5c0_0 *v7;

    v1 = this->f0x30_64 + (uint64_t)(a2 - 1) * 40;
    a3->f0x10_32 = *(uint32_u *)(v1 + 16);
    *(uint128_u *)a3 = *(uint128_u *)v1;
    v2 = (void *)(v1 + 24);
    v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14503e5b0(v3);
    }
    v4 = (struct s_14503e5c0_0 *)a3->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(v4);
    }
    a3->f0x18_64 = *(uint64_u *)v2;
    v5 = (void *)(v1 + 32);
    v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
    if (v6 != NULL) {
        sub_14503e5b0(v6);
    }
    v7 = (struct s_14503e5c0_0 *)a3->f0x20_64;
    if (v7 != NULL) {
        sub_14503e5c0(v7);
    }
    v8 = *(uint64_u *)v5;
    a3->f0x20_64 = v8;
    return v8;
}

int32_t sub_1402b8c50(void *a1, struct s_1402b8c50_1 *a2, struct s_1402b8c50_2 *a3, struct s_145184ab0_0 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v11, *v15, *v24, *v25;
    uint32_t v2, v4, v26;
    struct s_1402b9e00_2 *v3;
    struct s_1402b8c50_32 *v5, *v27;
    uint8_t v6;
    uint128_t v7, v8, v9, v29;
    uint64_t v10, v14, v28, v30, v31, v32;
    v256_t v12, v13;
    float v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t local_110;
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (struct s_1402b9e00_2 *)a8;
    v4 = a7;
    v5 = ((struct s_1402b8c50_32 *)(*(ptr_u *)*(uint64_u *)v1));
    v6 = v5->f0xf_8;
    if (__builtin_expect(!!((v6 & 0x10) != 0), 0)) {
        v7 = v_shuffle32x4(0, (uint128_t)v2, 4, 1, 2, 3);
        v8 = v_shuffle32x4(v7, (uint128_t)a3->f0x24_32, 0, 1, 5, 4);
        v9 = v_shuffle32x4(v7, (uint128_t)a3->f0x28_32, 1, 0, 5, 4);
        v10 = ((uint64_t)(sub_1445574a0(v5)));
        v11 = (void *)(v10 + 16);
        v12 = *(v256_u *)v11;
        *(v256_u *)local_108 = *(v256_u *)v10;
        *(v256_u *)&local_108[16] = v12;
        v13 = *(v256_u *)v10;
        *(v256_u *)&local_d8[16] = *(v256_u *)v11;
        *(v256_u *)local_d8 = v13;
        local_88 = v9;
        local_78 = v8;
        sub_1445574d0(local_108, ((struct s_14204d330_3 *)(local_d8)), &local_78, &local_88);
        if (__builtin_expect(!!(a2->f0x28_64 != (uint64_t)&g_146d328f8), 0)) {
            sub_144557630(((char *)((void *)a2)) + 40, local_108);
            goto L_1402b8d89;
        }
        sub_144557600(((struct class_146631d80 *)(VCALL(a1, 32)(a1))), local_d8, local_108);
        sub_1402b83c0(((char *)((void *)a2)) + 40, local_d8);
        v14 = (uint64_t)local_d8;
    } else {
        v15 = ((char *)((void *)v5)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v6 & 0xf) * 5) << 4);
        v16 = *(float_u *)(((char *)(v15)) + 16);
        *(float_u *)local_108 = v16;
        v17 = *(float_u *)(((char *)(v15)) + 20);
        *(float_u *)&local_108[4] = v17;
        *(uint32_u *)&local_108[8] = *(uint32_u *)(((char *)(v15)) + 24);
        v18 = *(float_u *)(((char *)(v15)) + 32);
        v19 = *(float_u *)(((char *)(v15)) + 28);
        *(float_u *)&local_108[16] = v18;
        v20 = *(float_u *)(((char *)(v15)) + 36);
        *(float_u *)&local_108[20] = v20;
        *(uint32_u *)&local_108[24] = *(uint32_u *)(((char *)(v15)) + 40);
        v21 = a3->f0x28_f32;
        v22 = a3->f0x24_f32;
        v23 = f32_fma(v21, v20, *(float_u *)(((char *)(v15)) + 44));
        *(uint32_u *)local_d8 = v2;
        *(uint128_u *)&local_d8[4] = 0;
        *(uint32_u *)&local_d8[20] = v2;
        *(uint64_u *)&local_d8[24] = 0;
        *(float_u *)&local_108[12] = f32_fma(v22, v16, f32_fma(v21, v17, v19));
        *(float_u *)&local_108[28] = f32_fma(v22, v18, v23);
        sub_14511e990(((struct s_140185980_3 *)(local_108)), ((struct s_14455fc50_35 *)(local_d8)));
        if (a2->f0x28_64 != (uint64_t)&g_146d328f8) {
            sub_145183ac0(((char *)((void *)a2)) + 40, ((struct s_140184d90_1 *)(local_108)));
            goto L_1402b8d89;
        }
        v24 = *(ptr_u *)a1;
        local_110 = (uint64_t)&a2->f0x28_64;
        sub_1402b8ff0(((struct class_146631d80 *)(VTCALL(v24, 32)(a1, local_d8))), local_d8, ((struct s_14012ea30_0 *)(local_108)));
        sub_1402b83c0(((void *)(local_110)), local_d8);
        v14 = (uint64_t)local_d8;
    }
    v25 = *(ptr_u *)v14;
    if ((void *)v25 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v25)));
    }
L_1402b8d89:
    v26 = a3->f0x4_32;
    *(uint128_t *)local_d8 = 0;
    *(uint128_t *)&local_d8[16] = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128(insert128(insert128((uint128_t)(v26 >> 16), (uint8_t)(v26 >> 8), 8, 8), (uint8_t)v26, 16, 8), (uint8_t)(v26 >> 24), 24, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v27 = ((struct s_1402b8c50_32 *)(*(ptr_u *)*(uint64_u *)v1));
    v28 = (v27->f0xf_8 & 1) != 0 ? (uint64_t)v27 + 16 : (uint64_t)&g_149e305c0;
    v29 = *(uint128_t *)v28;
    local_a8 = *(uint128_t *)(v28 + 16);
    local_98 = v29;
    sub_1402b8fd0(local_d8, &local_98, &local_a8);
    sub_1402b82c0(((char *)((void *)a2)) + 40, ((struct s_140185bc0_1 *)(local_d8)));
    v30 = ((v4 & 1) << 6) + (uint64_t)((v4 & 2) << 6);
    v31 = v30 + 1;
    v32 = sub_145184ab0(a4, v3, 0);
    *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)sub_145184a90(v31) << 2) - 4) = 0;
    return (uint8_t)v32 != 0 ? (uint32_t)v31 : (uint32_t)(v30 + 0x8001);
}

void sub_1402b8fd0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3;
    void *v2;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a1)) + 16;
    v3 = v_fmuladd32x4(v1, *(uint128_t *)v2, *(uint128_u *)a3);
    *(uint128_t *)a1 = v_fmul32x4(v1, *(uint128_u *)a1);
    *(uint128_t *)v2 = v3;
    return;
}

void sub_1402b8ff0(struct s_1402b8970_0 *a1, void *a2, struct s_1402b87a0_1 *a3)
{
    *(uint64_u *)a2 = sub_1402b87a0(a1, a3, &g_149e305c0, 0);
    return;
}

void sub_1402b9020(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v4;
    v256_t v3;

    v1 = (uint128_t)as_u32(a4);
    v2 = v_sitof32x4(v_zext8to32x4(*(uint32_u *)a2));
    v3 = v_fadd64x4(v_fconvert32to64x4(v_fmuladd32x4(v_fsub32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)a3)), v2), v_shuffle32x4(v1, v1, 0, 0, 0, 0), v2)), v256(0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000, 0x3fe0000000000000));
    v4 = v_ftosi_rtz64to32x4(v3);
    *(uint32_u *)a1 = pshufb(v4 | (v_ftosi_rtz64to32x4(v_fsub64x4(v3, v256(0x41e0000000000000, 0x41e0000000000000, 0x41e0000000000000, 0x41e0000000000000))) & v_ashr32x4(v4, 31)), 0xc080400);
    return;
}

uint64_t sub_1402b9090(struct s_1402b9090_0 *a1, struct s_1402b93e0_0 *a2, struct s_14455e530_0 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1402b9090_32 *v1;
    uint128_t v2;
    float v3, v4;
    int32_t v5;

    v1 = (struct s_1402b9090_32 *)a6;
    v2 = sub_1402b93e0(a2, a3, a4, a5);
    v3 = a1->f0xa0_f32;
    v4 = *(float_u *)(g_14617def8 + ((uint64_t)((v1->f0xc_8 & 1) == 0) << 2));
    v5 = v_fcmp_olt32x4(v2, (uint128_t)as_u32(v4 * v3)) | v_fcmp_olt32x4((uint128_t)as_u32(v3 / v4), v2);
    return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

uint64_t class_146631fc0::vf3(uint64_t a2, struct s_140096f50_41 *a3)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_14503e5b0_0 *v4;
    uint32_t local_20;

    v1 = sub_140181fb0(((void *)(this->f0x10_64)), this->f0x18_64, &local_20, ((struct s_140181fb0_3 *)(a3)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)a3->f0x38_64;
    v3 = ((char *)((void *)this)) + 64;
    v4 = (struct s_14503e5b0_0 *)VCALL(v2, 14)(v2, a2, &local_20, a3);
    return sub_1402b9730(((struct s_1402b9730_0 *)(v3)), local_20, v4);
}

struct s_1402b9160_16 *sub_1402b9160(struct s_1402b9160_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1;
    void *v2, *v5;
    struct s_1402b9160_16 *v3;
    uint128_t v4;

    v1 = sub_145184a90((uint8_t)a3);
    v2 = *(ptr_u *)(a1->f0x18_64 + 80);
    v3 = (struct s_1402b9160_16 *)VCALL(v2, 10)(v2, ((uint64_t)((uint32_t)v1 - 1) << 2) + 48, 0,   &v4);
    if (v3 == NULL) {
        return v3;
    }
    v5 = ((char *)((void *)v3)) + 40;
    *(uint128_u *)v3 = v_eq32x4(v4, v4);
    v3->f0x18_64 = 0;
    v3->f0x24_64 = 1;
    v3->f0x10_64 = (uint64_t)a1;
    v3->f0x20_16 = v1;
    v3->f0x22_16 = a3;
    if (__builtin_expect(!!((uint32_t)v1 != 4), 0)) {
        memcpy(v5, a2, (uint32_t)v1 << 2);
    } else {
        *(uint128_u *)v5 = *(uint128_u *)a2;
    }
    v3->f0x0_64 = a1->f0x28_64;
    v3->f0x8_64 = (uint64_t)&a1->f0x28_64;
    *(ptr_u *)(a1->f0x28_64 + 8) = v3;
    a1->f0x28_64 = (uint64_t)v3;
    return v3;
}

void *sub_1402b9210(struct s_1402b9210_0 *a1, struct s_1402b9210_1 *a2)
{
    uint128_t xmm0;
    void *v1, *v3, *v6;
    struct s_1402b9210_33 *v2, *v4;
    struct class_14663bde0 *v5;

    v1 = (void *)a2->f0x8_64;
    *(ptr_u *)(a2->f0x0_64 + 8) = v1;
    *(uint64_u *)v1 = a2->f0x0_64;
    *(uint128_u *)a2 = v_eq32x4(xmm0, xmm0);
    v2 = (struct s_1402b9210_33 *)a2->f0x18_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x50_64;
        if (v3 == NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v2)));
            a2->f0x18_64 = 0;
        } else {
            VCALL(v3, 2)(v3, a2, v1);
            v2->f0x50_64 = 0;
            v4 = (struct s_1402b9210_33 *)a2->f0x18_64;
            if (v4 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v4)));
            }
            a2->f0x18_64 = 0;
        }
    }
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5);
    v6 = ((char *)((void *)a1)) + 40;
    if (__builtin_expect(!!(a1->f0x30_64 == (uint64_t)v6), 0)) {
        return ((void *)(sub_1402b9970(((struct s_1402b8560_0 *)(a1->f0x18_64)), ((struct s_1402b9970_1 *)(a1)))));
    }
    return v6;
}

struct class_146631ed0 *class_146631ed0::ctor(void *a2, struct s_14012ea30_0 *a3, float a4, uint32_t a5, uint32_t a6)
{
    uint128_t xmm0;
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    this->f0x8_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 24) = v_eq32x4(xmm0, xmm0);
    this->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146631ed0_vtbl *)((void *)&g_146633f90));
    this->f0x10_64 = (uint64_t)&g_146633fa0;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2);
    }
    this->f0x50_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    this->f0x60_32 = a3->f0x0_32;
    this->f0x64_32 = a3->f0x4_32;
    this->f0x68_32 = a3->f0x8_32;
    this->f0x6c_32 = a3->f0xc_32;
    this->f0x70_32 = a3->f0x10_32;
    this->f0x74_32 = a3->f0x14_32;
    this->f0x78_32 = a3->f0x18_32;
    this->f0x7c_32 = a3->f0x1c_32;
    this->f0x80_32 = as_u32(a4);
    this->f0x84_32 = v1;
    this->f0x88_32 = v2;
    this->vt = ((struct class_146631ed0_vtbl *)((void *)&g_146631ed0));
    this->f0x10_64 = (uint64_t)&g_146631ee0;
    this->f0x90_64 = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)this)) + 176)));
    this->f0xd0_8 = 0;
    return this;
}

float sub_1402b93e0(struct s_1402b93e0_0 *a1, struct s_14455e530_0 *a2, int32_t a3, int32_t a4)
{
    uint128_t xmm5;
    uint8_t v1;
    void *v2;
    float v3, v4, v5, v6, v8, v9, v10, v11;
    uint128_t v7;
    uint8_t local_78[32];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[32];

    v1 = a1->f0xf_8;
    v2 = ((char *)((void *)a1)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v1 & 0xf) * 5) << 4);
    v3 = *(float_u *)(((char *)(v2)) + 16);
    *(float_u *)local_78 = v3;
    v4 = *(float_u *)(((char *)(v2)) + 20);
    *(float_u *)&local_78[4] = v4;
    *(uint32_u *)&local_78[8] = *(uint32_u *)(((char *)(v2)) + 24);
    *(uint32_u *)&local_78[12] = *(uint32_u *)(((char *)(v2)) + 28);
    v5 = *(float_u *)(((char *)(v2)) + 32);
    *(float_u *)&local_78[16] = v5;
    v6 = *(float_u *)(((char *)(v2)) + 36);
    *(float_u *)&local_78[20] = v6;
    *(uint32_u *)&local_78[24] = *(uint32_u *)(((char *)(v2)) + 40);
    *(uint32_u *)&local_78[28] = *(uint32_u *)(((char *)(v2)) + 44);
    if (__builtin_expect(!!((v1 & 0x10) != 0), 0)) {
        local_38 = u128(0x3f8000003f800000, 0x0);
        sub_14455e530(a2, &local_38, insert128(xmm5, as_u32((float)a3), 0, 32), insert128(xmm5, as_u32((float)a4), 0, 32), ((uint64_t)(local_28)));
        sub_1402ba0a0(((struct s_140185980_3 *)(local_78)), 0.0f, 0.0f, 1.0f, 0x3f800000, ((uint64_t)(local_28)));
        v7 = *(uint64_u *)local_78;
        local_58 = *(uint64_u *)&local_78[16];
        local_48 = v7;
        v8 = f32_min_x86(as_f32((uint32_t)sub_14455e960(&local_48, &local_58)), 10.0f);
        v9 = 1e-5f;
    } else {
        v10 = f32_sqrt(f32_fma(v5, v5, v3 * v3));
        if (v10 != 0.0f) {
            v11 = f32_fma(v5, v4 - v3, (v5 - v6) * v3) / v10;
        } else {
            v11 = f32_sqrt(f32_fma(v6, v6, v4 * v4));
        }
        v9 = 1e-8f;
        v8 = f32_min_x86(as_f32(as_u32(v11) & 0x7fffffff), 10.0f);
    }
    return f32_max_x86(v9, v8);
}

uint64_t class_146638440::vf5(uint32_t a2, struct s_1402b8b10_2 *a3)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5c0_0 *v2, *v10;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5c0_0 *v4;
    void *v5, *v6, *v8;
    uint64_t v7, v12;
    struct s_14503e5b0_0 *v9;
    struct s_14503e5b0_0 *v11;

    if (__builtin_expect(!!(this->f0x50_64 < a2), 0)) {
        if (__builtin_expect(!!(*(int32_u *)&g_149e30678 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_149e30678);
            if (*(uint32_u *)&g_149e30678 == -1) {
                *(uint32_u *)&g_149e30660 = 0;
                *(uint128_u *)&g_149e30650 = 0;
                *(uint128_u *)&g_149e30668 = 0;
                atexit(sub_1445b2730);
                sub_1455db934(&g_149e30678);
            }
        }
        a3->f0x10_32 = *(uint32_u *)&g_149e30660;
        *(uint128_u *)a3 = *(uint128_u *)&g_149e30650;
        v1 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30668));
        if (v1 != NULL) {
            sub_14503e5b0(v1);
        }
        v2 = (struct s_14503e5c0_0 *)a3->f0x18_64;
        if (v2 != NULL) {
            sub_14503e5c0(v2);
        }
        a3->f0x18_64 = *(uint64_u *)&g_149e30668;
        v3 = ((struct class_146568df0 *)(*(ptr_u *)&g_149e30670));
        if (v3 != NULL) {
            sub_14503e5b0(v3);
        }
        v4 = (struct s_14503e5c0_0 *)a3->f0x20_64;
        v5 = ((char *)((void *)a3)) + 32;
        v6 = (void *)&g_149e30670;
    } else {
        v7 = this->f0x48_64 + (uint64_t)(a2 - 1) * 40;
        a3->f0x10_32 = *(uint32_u *)(v7 + 16);
        *(uint128_u *)a3 = *(uint128_u *)v7;
        v8 = (void *)(v7 + 24);
        v9 = ((struct class_146568df0 *)(*(ptr_u *)v8));
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_14503e5b0(v9);
        }
        v10 = (struct s_14503e5c0_0 *)a3->f0x18_64;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            sub_14503e5c0(v10);
        }
        a3->f0x18_64 = *(uint64_u *)v8;
        v6 = (void *)(v7 + 32);
        v11 = ((struct class_146568df0 *)(*(ptr_u *)v6));
        if (v11 != NULL) {
            sub_14503e5b0(v11);
        }
        v4 = (struct s_14503e5c0_0 *)a3->f0x20_64;
        v5 = ((char *)((void *)a3)) + 32;
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14503e5c0(v4);
    }
    v12 = *(uint64_u *)v6;
    *(uint64_u *)v5 = v12;
    return v12;
}

uint64_t sub_1402b9730(struct s_1402b9730_0 *a1, uint32_t a2, struct s_14503e5b0_0 *a3)
{
    uint128_t xmm0;
    struct s_1402b9730_32 *v1;
    uint64_t v2;
    struct s_14503e5c0_0 *v3;
    void *v4, *v7;
    uint32_t v5, v6;

    v1 = (struct s_1402b9730_32 *)((uint64_t)a2 << 4);
    v2 = a1->f0x38_64 + (uint64_t)v1 + 8;
    v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    if ((void *)v3 == a3) {
        return (uint64_t)v1;
    }
    if (a3 != NULL) {
        sub_14503e5b0(a3);
        v3 = ((struct class_146568df0 *)(*(ptr_u *)v2));
    }
    if (v3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v3,   &xmm0);
    }
    *(ptr_u *)v2 = a3;
    v4 = ((char *)((void *)a1)) + 40;
    v5 = 0;
    do {
        v1 = ((struct s_1402b9730_32 *)(*(ptr_u *)v4));
        v6 = v5 + v1->f0x48_32;
        v4 = ((char *)((void *)v1)) + 8;
        v5 = v6;
    } while (v5 <= a2);
    v1->f0x28_32 = 3;
    if (__builtin_expect(!!(v1->f0x20_64 != 0), 0)) {
        v7 = (void *)v1->f0x18_64;
        *(ptr_u *)(v1->f0x10_64 + 8) = v7;
        *(uint64_u *)v7 = v1->f0x10_64;
        *(uint128_u *)&v1->f0x10_64 = v_eq32x4(xmm0, xmm0);
        v1->f0x20_64 = 0;
    }
    return (uint64_t)v1;
}

int32_t sub_1402b97d0(struct s_1402b97d0_0 *a1, uint64_t a2)
{
    struct s_1402b97d0_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_1402b97d0_32 *)a1->f0x60_64;
    if (a1->f0x70_64 != (uint64_t)v1 && a1->f0x68_64 != (uint64_t)&a1->f0x60_64) {
        a1->f0x70_64 = (uint64_t)v1;
        v2 = v1->f0x18_16;
        if (v2 >= a2) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    sub_1402b9830(a1);
    v3 = (struct s_1402b97d0_32 *)a1->f0x70_64;
    if (v3 != NULL) {
        v2 = v3->f0x18_16;
        if (__builtin_expect(!!(v2 >= a2), 1)) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    return sub_1402ba2c0(a1);
}

void sub_1402b9830(struct s_1402b9830_0 *a1)
{
    struct s_1402ba0e0_1 *v1;
    struct s_1402b9830_32 *v2;

    if (a1->f0x28_64 >= (a1->f0x18_64 * 3) >> 5) {
        v1 = (struct s_1402ba0e0_1 *)a1->f0x78_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_1402ba0e0(a1, v1, ((void *)(*(uint64_u *)a1->f0x68_64))) != 0) {
                return;
            }
        }
        v2 = (struct s_1402b9830_32 *)a1->f0x68_64;
        sub_1402ba0e0(a1, v2, ((void *)(v2->f0x0_64))); return;
    }
    return;
}

void sub_1402b9880(struct class_146632a00 *a1, void *a2)
{
    struct s_1402b9880_32 *v1;
    struct class_146632a00 *v2;
    struct s_1402b9880_34 *v3;
    uint16_t v4;
    void *v5;
    uint8_t local_48[40];

    if (a1->f0xd0_8 != 0) {
        return;
    }
    v1 = (struct s_1402b9880_32 *)a1->f0x98_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (*(uint64_u *)(v1->f0x58_64 + 32) != 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_48)));
        if (a1->f0x28_64 != 0) {
            v2 = a1;
        } else {
            v2 = (struct class_146632a00 *)a1->f0x30_64;
        }
        v3 = (struct s_1402b9880_34 *)sub_14503e0d0(((void *)(v2->f0x28_64)));
        v4 = a1->f0x4a_16;
        v5 = (void *)(v3->f0x90_64 + 16);
        VCALL(v5, 12)(v5, a2, *(uint64_u *)(a1->f0xc0_64 + 24), local_48, a1->f0xd4_32, 0, (uint32_t)((((uint8_t)v4 & 0x40) == 0 ? (uint32_t)(((uint32_t)v4 & 0xc) == 4) : 2) + ((uint64_t)(((uint32_t)v4 >> 7) & 1) << 3)));
        sub_140184d90(((char *)((void *)a1)) + 176, ((struct s_140184d90_1 *)(local_48)), 0);
    }
    return;
}

uint64_t sub_1402b9970(struct s_1402b9970_0 *a1, struct s_1402b9970_1 *a2)
{
    void *v1;
    uint128_t v2;
    struct s_1402b9970_33 *v3;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    ((void (*)(FD_ANYARGS))sub_1402b99f0)(a2,   &v2);
    v3 = (struct s_1402b9970_33 *)a2->f0x10_64;
    *(ptr_u *)(a2->f0x8_64 + 16) = v3;
    v3->f0x8_64 = a2->f0x8_64;
    *(uint128_u *)&a2->f0x8_64 = v_eq32x4(v2, v2);
    VCALL(a2, 0)(a2, 1);
    if (__builtin_expect(!!(a1->f0x48_64 != (uint64_t)a1 + 56), 0)) {
        sub_14041edd0(a1, 1);
    }
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

void sub_1402b99f0(struct s_1402b99f0_0 *a1)
{
    struct s_1402b99f0_32 *v1;

    v1 = (struct s_1402b99f0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        sub_1402b9a20(((char *)((void *)v1)) + 24);
        a1->f0x20_64 = 0;
    }
    return;
}

void sub_1402b9a20(void *a1)
{
    struct s_14503e5c0_0 *v1;

    v1 = (struct s_14503e5c0_0 *)atomic_xchg64((uint64_t)a1, 0);
    if (v1 != NULL) {
        sub_14503e5c0(v1); return;
    }
    return;
}

void sub_1402b9a40(struct s_1402b9a40_0 *a1, void *a2, uint32_t a3)
{
    struct s_1402b9a40_32 *v1, *v2;
    uint8_t v3;
    uint64_t v4, v24;
    void *v5, *v6, *v7, *v8, *v10, *v11, *v13, *v15, *v16, *v17, *v18;
    v256_t v9, v19;
    struct s_1402b9a40_33 *v12;
    struct s_1402b9a40_34 *v14;
    uint128_t v20, v21;
    uint32_t v22, v23;

    v1 = (struct s_1402b9a40_32 *)sub_1402b8970(a1, (3 - (uint32_t)((a3 & 0x10) == 0) + *(uint8_t *)(g_146631d34 + (uint64_t)(a3 & 0xf) * 5)) << 4, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1402b9a40_32 *)(*(ptr_u *)a2));
    v1->f0xf_8 = a3;
    v1->f0x8_32 = v2->f0x8_32;
    v3 = v2->f0xf_8;
    v4 = (uint64_t)((uint32_t)v3 & 0xf) * 5;
    if (__builtin_expect(!!(((uint8_t)a3 & 0x10) != 0), 0)) {
        v5 = ((char *)((void *)v2)) + ((uint32_t)*(uint8_t *)(g_146631d34 + v4) << 4);
        v6 = ((char *)(v5)) + 16;
        v7 = ((char *)((void *)v1)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint8_t)a3 & 0xf) * 5) << 4);
        v8 = ((char *)(v7)) + 16;
        if (__builtin_expect(!!((v3 & 0x10) != 0), 0)) {
            v9 = *(v256_u *)v6;
            *(v256_u *)(((char *)(v7)) + 32) = *(v256_u *)(((char *)(v5)) + 32);
            *(v256_u *)v8 = v9;
        } else {
            *(v256_u *)v8 = *(v256_u *)v6;
            *(uint64_u *)(((char *)(v7)) + 48) = 0;
            *(uint64_u *)(((char *)(v7)) + 56) = 0x3f800000;
        }
    } else {
        v10 = ((char *)((void *)v2)) + ((uint32_t)*(uint8_t *)(g_146631d34 + v4) << 4);
        v11 = ((char *)((void *)v1)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint8_t)a3 & 0xf) * 5) << 4);
        *(uint32_u *)(((char *)(v11)) + 16) = *(uint32_u *)(((char *)(v10)) + 16);
        *(uint32_u *)(((char *)(v11)) + 20) = *(uint32_u *)(((char *)(v10)) + 20);
        *(uint32_u *)(((char *)(v11)) + 24) = *(uint32_u *)(((char *)(v10)) + 24);
        *(uint32_u *)(((char *)(v11)) + 28) = *(uint32_u *)(((char *)(v10)) + 28);
        *(uint32_u *)(((char *)(v11)) + 32) = *(uint32_u *)(((char *)(v10)) + 32);
        *(uint32_u *)(((char *)(v11)) + 36) = *(uint32_u *)(((char *)(v10)) + 36);
        *(uint32_u *)(((char *)(v11)) + 40) = *(uint32_u *)(((char *)(v10)) + 40);
        *(uint32_u *)(((char *)(v11)) + 44) = *(uint32_u *)(((char *)(v10)) + 44);
    }
    if (((uint8_t)a3 & 1) != 0) {
        *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)((v3 & 1) != 0 ? (uint64_t)v2 + 16 : (uint64_t)&g_149e305c0);
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 2) != 0), 0)) {
        if (__builtin_expect(!!((v3 & 2) != 0), 0)) {
            v12 = ((struct s_14012ea30_0 *)(((char *)((void *)v2)) + ((uint32_t)*(uint8_t *)(g_146631d31 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) << 4) + 16));
        } else {
            v12 = (struct s_1402b9a40_33 *)&g_14abcc2f0;
        }
        v13 = ((char *)((void *)v1)) + ((uint32_t)*(uint8_t *)(g_146631d31 + (uint64_t)((uint8_t)a3 & 0xf) * 5) << 4);
        *(uint32_u *)(((char *)(v13)) + 16) = v12->f0x0_32;
        *(uint32_u *)(((char *)(v13)) + 20) = v12->f0x4_32;
        *(uint32_u *)(((char *)(v13)) + 24) = v12->f0x8_32;
        *(uint32_u *)(((char *)(v13)) + 28) = v12->f0xc_32;
        *(uint32_u *)(((char *)(v13)) + 32) = v12->f0x10_32;
        *(uint32_u *)(((char *)(v13)) + 36) = v12->f0x14_32;
        *(uint32_u *)(((char *)(v13)) + 40) = v12->f0x18_32;
        *(uint32_u *)(((char *)(v13)) + 44) = v12->f0x1c_32;
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 4) != 0), 0)) {
        if ((v3 & 4) != 0) {
            v14 = ((struct s_14012ea30_0 *)(((char *)((void *)v2)) + ((uint32_t)*(uint8_t *)(g_146631d32 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) << 4) + 16));
        } else {
            v14 = (struct s_1402b9a40_34 *)&g_14abcc2f0;
        }
        v15 = ((char *)((void *)v1)) + ((uint32_t)*(uint8_t *)(g_146631d32 + (uint64_t)((uint8_t)a3 & 0xf) * 5) << 4);
        *(uint32_u *)(((char *)(v15)) + 16) = v14->f0x0_32;
        *(uint32_u *)(((char *)(v15)) + 20) = v14->f0x4_32;
        *(uint32_u *)(((char *)(v15)) + 24) = v14->f0x8_32;
        *(uint32_u *)(((char *)(v15)) + 28) = v14->f0xc_32;
        *(uint32_u *)(((char *)(v15)) + 32) = v14->f0x10_32;
        *(uint32_u *)(((char *)(v15)) + 36) = v14->f0x14_32;
        *(uint32_u *)(((char *)(v15)) + 40) = v14->f0x18_32;
        *(uint32_u *)(((char *)(v15)) + 44) = v14->f0x1c_32;
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 8) != 0), 0)) {
        v16 = ((char *)((void *)v1)) + ((uint32_t)*(uint8_t *)(g_146631d33 + (uint64_t)((uint8_t)a3 & 0xf) * 5) << 4);
        v17 = ((char *)(v16)) + 16;
        if ((v3 & 8) != 0) {
            v18 = ((char *)((void *)v2)) + ((uint32_t)*(uint8_t *)(g_146631d33 + (uint64_t)((uint32_t)v2->f0xf_8 & 0xf) * 5) << 4);
            v19 = *(v256_u *)(((char *)(v18)) + 16);
            *(v256_u *)(((char *)(v16)) + 48) = *(v256_u *)(((char *)(v18)) + 48);
            v20 = trunc128_256(v19);
            v21 = extract128_256(v19, 128);
        } else {
            *(v256_u *)(((char *)(v16)) + 48) = v256(0, 0, 0, 0);
            v20 = 0;
            v21 = 0;
        }
        *(v256_u *)v17 = concat256_128(v21, v20);
    }
    if (v2->f0x0_64 != (uint64_t)&g_146d328f8) {
        v22 = v2->f0xe_8;
        v2->f0x0_64 = 0;
        v2->f0x8_32 = 0;
        v23 = v22 << 4;
        v24 = (uint64_t)v2 + (int16_t)v2->f0xc_16 + 26;
        *(uint16_u *)v24 = *(uint16_u *)v24 + (uint16_t)v23;
        a1->f0x28_64 = a1->f0x28_64 + v23;
    }
    *(ptr_u *)a2 = v1;
    return;
}

int8_t sub_1402b9e00(void *a1, void *a2, struct s_1402b9e00_2 *a3, struct s_1402b9e00_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v8, v12, v15, v16, v17, v18, v20, v21, v23, v24, v27, v28, v31, v32;
    float v6, v7, v9, v10, v11, v13, v14, v19, v22, v25, v26, v30;
    uint64_t v29;
    uint8_t local_b8[48];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_fmuladd32x4(v2, v2, v_fmul32x4(v1, v1));
    v4 = v_fcmp_oeq32x4(v3, 0);
    if (__builtin_expect(!!((v_shuffle32x4(v4, v4, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 1)) {
        v5 = v_shuffle32x4(v1, v1, 1, 1, 3, 3);
        v6 = as_f32(rsqrtss((uint32_t)v3));
        v7 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
        v8 = insert128(v1, as_u32(f32_fma(as_f32((uint32_t)v1), v7 - as_f32((uint32_t)v2), (as_f32((uint32_t)v1) - as_f32((uint32_t)v5)) * as_f32((uint32_t)v2))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v9 = as_f32((uint32_t)v8) * (v6 * -0.5f) * f32_fma(v6, as_f32((uint32_t)v3) * v6, -3.0f);
        if (__builtin_expect(!!(!(1e-8f > v9)), 1)) {
            v10 = f32_sqrt(as_f32((uint32_t)v3));
            a3->f0x0_f32 = v10;
            v11 = f32_fma(as_f32((uint32_t)v2), v7, as_f32((uint32_t)v5) * as_f32((uint32_t)v1)) * v10 / as_f32((uint32_t)v3);
            a3->f0x4_f32 = f32_sqrt(as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)));
            a3->f0x8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v11), insert128(v8, as_u32(v9 / (v9 - v11)), 0, 32), insert128(v5, as_u32(v11 / v9 + 1.0f), 0, 32));
            *(uint64_u *)local_88 = 0;
            *(float_u *)&local_88[8] = v10;
            *(uint32_u *)&local_88[12] = 0;
            *(float_u *)&local_88[16] = v11 + v10;
            *(float_u *)&local_88[20] = v9;
            *(uint64_u *)&local_88[24] = 0;
            sub_1402ba0a0(a4, 0.0f, 0.0f, 1.0f, 0x3f800000, ((uint64_t)(local_88)));
            v12 = a4->f0x14_32;
            v13 = a4->f0x0_f32;
            v14 = a4->f0x10_f32;
            v15 = v_shuffle32x4((uint128_t)a4->f0x4_32, v12, 0, 4, 2, 3);
            *(float_u *)local_88 = v13;
            v16 = v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v14), 0, 4, 2, 3);
            *(float_u *)&local_88[4] = v14;
            v17 = v_shuffle32x4(v15, (uint128_t)as_u32(v14), 0, 1, 2, 4);
            v18 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 1, 4, 7), u128(0x3f866666, 0x3f3504f33f3504f3));
            v19 = f32_fma(v14, v14, v13 * v13);
            v20 = v_shuffle32x4(v16, v12, 0, 1, 2, 4);
            v21 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 1, 4, 7), u128(0x3f86666600000000, 0x3f3504f33f3504f3), v18);
            v22 = f32_max_x86(v19, 0.0f);
            v23 = v_fmul32x4(v21, v21);
            *(uint128_u *)&local_88[8] = v21;
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = f32_max_x86(as_f32((uint32_t)v24), v22);
            v26 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
            v27 = v_fmuladd32x4(v16, u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), v18);
            v28 = v_fmul32x4(v27, v27);
            *(uint64_u *)&local_88[24] = v27;
            v29 = (uint64_t)local_b8 + ((uint64_t)(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > f32_max_x86(v26, v25)) ? (!(v26 > v25) ? (!(as_f32((uint32_t)v24) > v22) ? (uint32_t)!(v19 > 0.0f) << 2 : 2) : 4) : 6) << 2);
            v30 = 1.5707964f - as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)(v29 + 52), *(uint32_u *)(v29 + 48))));
            v31 = cosf(v30);
            v32 = sinf(v30);
            *(uint32_u *)local_68 = v31;
            *(uint32_u *)&local_68[4] = (uint32_t)v32 ^ 0x80000000;
            *(uint64_u *)&local_68[8] = 0;
            *(uint32_u *)&local_68[16] = v32;
            *(uint32_u *)&local_68[20] = v31;
            *(uint64_u *)&local_68[24] = 0;
            sub_14503e1d0(a4, ((struct s_140184d90_1 *)(local_68)));
            return 1;
        }
    }
    return 0;
}

struct s_14071f2f0_0 *sub_1402ba0a0(struct s_14071f2f0_0 *a1, float a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_14071f2f0_2 *v2;
    uint128_t v3;
    uint8_t local_28[24];

    v1 = a5;
    v2 = (struct s_14071f2f0_2 *)a6;
    *(float_u *)local_28 = a2;
    v3 = (uint64_t)v_shuffle32x4(a3, a4, 0, 4, 2, 3);
    *(uint128_u *)&local_28[4] = v_shuffle64x2(v3, v3, 0, 0);
    *(uint32_u *)&local_28[20] = v1;
    sub_14071f2f0(a1, ((struct s_1401994f0_36 *)(local_28)), v2);
    return a1;
}

int8_t sub_1402ba0e0(struct s_1402ba0e0_0 *a1, struct s_1402ba0e0_1 *a2, void *a3)
{
    struct s_1402ba0e0_1 *v1, *v3;
    uint8_t v2, v15;
    struct s_1402ba0e0_32 *v4, *v8, *v10, *v11;
    uint64_t v5, v13;
    uint16_t v6, v7, v12;
    void *v9;
    int64_t v14;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    local_58 = (uint64_t)a3;
    *(uint128_u *)&a1->f0x70_64 = 0;
    if (a2 == a3) {
        v1 = a2;
        v2 = 0;
    } else {
        v3 = NULL;
        v4 = NULL;
        v5 = 0;
        for (;;) {
            v6 = a2->f0x1a_16;
            v7 = a2->f0x18_16;
            local_60 = v6;
            if (__builtin_expect(!!(v6 + (uint32_t)v7 < 204), 0)) {
                a2 = (struct s_1402ba0e0_1 *)a2->f0x8_64;
                if (a2 == a3) {
                    v2 = 0;
                    break;
                }
            } else {
                v8 = ((struct s_1402ba0e0_32 *)(((char *)((void *)a2)) + 32));
                v9 = ((char *)((void *)a2)) + 4096;
                v10 = ((struct s_1402ba0e0_32 *)(((char *)((void *)a2)) - v7 + 4096));
                if (v3 != NULL) {
                    v11 = v8;
                } else {
                    v11 = v6 == 0 ? v10 : v8;
                    v4 = v11;
                    v5 = (uint64_t)v9;
                    v3 = a2;
                }
                local_68 = (uint64_t)a2;
                if (v11 == v10) {
                    v12 = v6;
                } else {
                    do {
                        v13 = (uint32_t)v11->f0xe_8 << 4;
                        if (v11->f0x8_32 == 0) goto continue_b11;
                        if ((uint64_t)v4 + v13 > v5) {
                            v3->f0x18_16 = (uint32_t)v5 - (uint32_t)(uint64_t)v4;
                            v4 = v8;
                            v3 = a2;
                            v5 = (uint64_t)v9;
                        }
                        if (v4 != v11) {
                            memmove(v4, v11, v13);
                            v4->f0xc_16 = (uint32_t)(uint64_t)v3 - (uint32_t)(uint64_t)v4;
                            *(ptr_u *)v4->f0x0_64 = v4;
                        }
                        v4 = ((struct s_1402ba0e0_32 *)(((char *)((void *)v4)) + v13));
                    continue_b11:
                        v11 = ((struct s_1402ba0e0_32 *)(((char *)((void *)v11)) + v13));
                    } while (v11 != v10);
                    v12 = a2->f0x1a_16;
                }
                a1->f0x28_64 = a1->f0x28_64 - v12;
                a2->f0x1a_16 = 0;
                if (__builtin_expect(!!(v3 != a2 || (uint64_t)v4 == (uint64_t)v3 + 32), 1)) {
                    v1 = (struct s_1402ba0e0_1 *)a2->f0x8_64;
                    sub_1402ba350(a1, a2);
                    v2 = 1;
                    if (v3 == a2) goto L_b27;
                    a2 = v1;
                    break;
                }
                v14 = v5 - (uint64_t)v4;
                v15 = (v14 > 1015) & (v6 != 0);
                v2 = v15;
                if (v15 != 0) break;
                a2 = (struct s_1402ba0e0_1 *)a2->f0x8_64;
                if (a2 == a3) break;
            }
        }
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v3->f0x18_16 = (uint32_t)v5 - (uint32_t)(uint64_t)v4;
            a1->f0x70_64 = (uint64_t)v3;
            a1->f0x78_64 = (uint64_t)v3;
            return v2;
        }
        v1 = a2;
    }
L_b27:
    a1->f0x70_64 = 0;
    if (__builtin_expect(!!((uint64_t)v1 == (uint64_t)a1 + 96), 1)) {
        return v2;
    }
    v3 = v1;
    a1->f0x78_64 = (uint64_t)v3;
    return v2;
}

int32_t sub_1402ba2c0(struct s_1402ba2c0_0 *a1)
{
    uint64_t rsi;
    struct s_1402ba2c0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_1402ba2c0_32 *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)a1->f0x10_64;
        v1 = (struct s_1402ba2c0_32 *)VCALL(v2, 9)(v2, 4096, 16, 0);
        if (v1 == NULL) {
            return 0;
        }
        rsi = 0;
    } else {
        a1->f0x80_64 = 0;
    }
    v1->f0x10_64 = (uint64_t)a1;
    v1->f0x18_32 = 4064;
    v1->f0x0_64 = a1->f0x60_64;
    v1->f0x8_64 = (uint64_t)&a1->f0x60_64;
    *(ptr_u *)(a1->f0x60_64 + 8) = v1;
    a1->f0x60_64 = (uint64_t)v1;
    v3 = ((char *)((void *)a1)) + 24;
    *(uint128_u *)v3 = v_add64x2(*(uint128_u *)v3, u128(0x1, 0xfe0));
    a1->f0x70_64 = (uint64_t)v1;
    return (rsi & 0xffffffffffffff00) | 1;
}

void sub_1402ba350(struct s_1402ba350_0 *a1, struct s_1402ba350_1 *a2)
{
    uint128_t xmm0;
    void *v1, *v2;
    uint64_t v3;
    struct class_14663bde0 *v4;

    v1 = (void *)a2->f0x8_64;
    *(ptr_u *)(a2->f0x0_64 + 8) = v1;
    *(uint64_u *)v1 = a2->f0x0_64;
    *(uint128_u *)a2 = v_eq32x4(xmm0, xmm0);
    v2 = ((char *)((void *)a1)) + 24;
    *(uint128_u *)v2 = v_add64x2(*(uint128_u *)v2, u128(0xffffffffffffffff, 0xfffffffffffff020));
    v3 = a1->f0x80_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v3, v4);
    }
    a1->f0x80_64 = (uint64_t)a2;
    return;
}
