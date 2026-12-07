#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_140117a30.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215510.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/task/ai_1403d5c30.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406133c0.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e05d0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140be6c90.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/audio/audio_140d69cf0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/scene/scene_141583ec0.h"
#include "americas/src/sub_story/game/task/ai_1419d1020.h"
#include "americas/src/sub_story/game/network/network_141a3e2c0.h"
#include "americas/src/sub_story/game/peds/peds_141bae480.h"
#include "americas/src/sub_story/game/peds/peds_142005ba0.h"
#include "americas/src/sub_story/game/audio/audio_142006e30.h"
#include "americas/src/sub_story/game/peds/peds_142d9cba0.h"
#include "americas/src/sub_story/game/animation/animation_143149710.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/task/ai_143623410.h"
#include "americas/src/sub_story/game/camera/camera_1441aa840.h"
#include "americas/src/sub_story/game/physics/physics_14488f9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/physics/physics_144e4ae00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_14519eab0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/audio/audio_1451d7080.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/peds/peds_145298fc0.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454b4f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5110.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_1465431d0 *class_1465431d0::vf0(uint32_t a2)
{
    struct s_140ca90e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140ca91c0(((struct class_146545240 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad98));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140ca91c0(struct class_146545240 *a1)
{
    ((struct class_146545240 *)(a1))->ctor_2(); return;
}

void sub_140ca91d0(struct s_140ca91d0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint128_u *)a1 = 0;
    return;
}

struct class_146516450 *class_146516450::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146516450_vtbl *)((void *)&g_146516450));
    v1 = this->f0x300_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 687) & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_146516450_vtbl *)((void *)&g_146516410));
    v2 = this->f0x90_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 63) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

struct class_1465163d0 *class_1465163d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465163d0_vtbl *)((void *)&g_1465163d0));
    v1 = this->f0x100_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 175) & 0xfffffffffffffff0);
    }
    this->vt = ((struct class_1465163d0_vtbl *)((void *)&g_146516410));
    v2 = this->f0x90_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        ((fn_t)v2)(((uint64_t)this + 63) & 0xfffffffffffffff0);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

void sub_140ca9320(struct s_140ca9320_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        if (v1 != a2) {
            sub_140ca9360(((struct s_140ca9360_0 *)(((fn_t)*(uint64_u *)&g_146cad498)(v1))), a2); return;
        }
    } else {
        a1->f0x18_64 = a2;
    }
    return;
}

void sub_140ca9360(struct s_140ca9360_0 *a1, uint64_t a2)
{
    struct s_140ca9360_32 *v1;

    ((fn_t)*(uint64_u *)&g_146cad498)(a2);
    v1 = (struct s_140ca9360_32 *)a1->f0x20_64;
    while (v1 != NULL) {
        a1 = (struct s_140ca9360_0 *)sub_144efd450(v1->f0x9c_32);
        v1 = (struct s_140ca9360_32 *)a1->f0x20_64;
    }
    a1->f0x20_64 = a2;
    return;
}

uint64_t class_1461da2d0::vf15()
{
    sub_140ca9410(this);
    return sub_140ca93c0(this);
}

uint64_t sub_140ca93c0(struct class_1461da2d0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 440;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_140808030(((void *)(*(uint64_u *)&g_14ab5cdf8 + 2584)), ((struct class_1461d8840 *)(a1)));
    a1->f0xc8_64 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_140ca9410(struct class_1461da2d0 *a1)
{
    void *v1;
    struct s_1409519a0_0 *v2;

    v1 = ((char *)((void *)a1)) + 440;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 192)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    sub_144ddab30(((char *)((void *)a1)) + 432);
    a1->f0x9c_32 = 0xffffffff;
    a1->f0x94_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_1463cb580::vf16(uint64_t a2, uint128_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0xd8_64;
    if (v1 != NULL) {
        if (this->f0xe0_64 != 0 && this->f0x10_64 != 0) {
            VCALL(v1, 16)(v1, ((char *)((void *)this)) + 24);
            v2 = (void *)this->f0xe0_64;
            VCALL(v2, 16)(v2, ((char *)((void *)this)) + 120, a3); return;
        }
    }
    return;
}

void class_1463d5980::vf16(struct s_140ca9500_1 *a2, uint128_t a3)
{
    uint64_t v1, v2, v7, v11;
    uint32_t v3, v13;
    uint128_t v4;
    struct s_140ca9500_33 *v5, *v6;
    void *v8;
    struct s_140ca9500_34 *v9, *v10;
    struct s_140ca9500_32 *v12;

    if (this->f0x80_64 == 0) {
        return;
    }
    v1 = this->f0x60_64;
    if (v1 == 0) {
        return;
    }
    v2 = this->f0xb0_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 167) & 0xfffffffffffffff0, ((char *)((void *)this)) + 140, v1, this->f0x90_32, (uint32_t)a3);
    }
    v3 = this->f0x8c_32;
    if ((int32_t)(v3 & 0x7fffffff) < 2139095040) {
        v4 = v3;
    } else {
        v4 = 0x3f800000;
    }
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa8542ce6, v4);
    v5 = ((struct s_140ca9500_33 *)(*(ptr_u *)(this->f0x80_64 + 24)));
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xeb547ef9)   != 0), 0)) {
        v6 = ((struct s_140ca9500_33 *)(*(ptr_u *)(this->f0x80_64 + 24)));
        v7 = VCALL(v6, 1)(v6, 0xeb547ef9);
        sub_140ca9a70(((struct s_14014bac0_33 *)((uint8_t)v7 != 0 ? (uint64_t)v6 : 0)), a2, 0xd5fb789d, 0x942f97f9, this->f0x60_64, ((uint64_t)(((char *)((void *)this)) + 216)));
    }
    v8 = ((char *)((void *)this)) + 16;
    v9 = ((struct s_140ca9500_33 *)(*(ptr_u *)(this->f0x80_64 + 32)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0xeb547ef9)   != 0) {
        v10 = ((struct s_140ca9500_33 *)(*(ptr_u *)(this->f0x80_64 + 32)));
        v11 = VCALL(v10, 1)(v10, 0xeb547ef9);
        sub_140ca9a70(((struct s_14014bac0_33 *)((uint8_t)v11 != 0 ? (uint64_t)v10 : 0)), a2, 0xce6c549f, 0x264f39d3, this->f0x60_64, ((uint64_t)(((char *)((void *)this)) + 228)));
    }
    sub_140ca96f0(((struct s_140215660_0 *)(v8)), a2, a3);
    v12 = (struct s_140ca9500_32 *)this->f0x80_64;
    if (v12->f0x38_32 != 0) {
        if (v12->f0x3c_32 != 0) {
            v13 = *(uint32_u *)((uint8_t)sub_140ca99d0(((struct s_140001440_32 *)(*(uint64_u *)this->f0x60_64))) == 0 ? (uint64_t)&v12->f0x38_32 : (uint64_t)&v12->f0x3c_32);
            if (this->f0xf0_32 != v13) {
                sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0x8699fe5b, v13);
                this->f0xf0_32 = v13;
            }
        }
    }
    this->f0x90_f32 = as_f32((uint32_t)a3) + this->f0x90_f32;
    return;
}

void sub_140ca96f0(struct s_140ca96f0_0 *a1, struct s_140ca96f0_1 *a2, float a3)
{
    uint32_t v1, v2, v3, v4, v14, v18;
    uint64_t v5, v8, v17, v20, v21, v23, v24, v26, v27;
    uint128_t v6, v9, v10, v11, v29;
    struct s_140ca96f0_32 *v7;
    float v12, v13, v28;
    struct s_1453de340_3 *v15;
    struct s_1453de340_3 *v16;
    struct s_1401880c0_0 *v19, *v22, *v25;

    if (a1->f0x50_64 == 0) {
        return;
    }
    v1 = a1->f0x64_32;
    if (v1 == 4) {
        sub_140430280(a1);
        sub_1411ae1a0(a1, a1->f0x0_32);
        v2 = a1->f0x64_32;
        if (v2 != 1) {
            v3 = v2;
        } else {
            sub_1402f0750(((struct class_14633aab0 *)(a2->f0x50_64)), 0x86a14e46);
            v3 = 2;
            a1->f0x64_32 = v3;
        }
    } else if (v1 == 3) {
        sub_1402f0750(((struct class_14633aab0 *)(a2->f0x50_64)), 0xb1f77ea);
        v3 = 0;
        a1->f0x64_32 = v3;
    } else if (v1 != 1) {
        v3 = v1;
    } else {
        sub_1402f0750(((struct class_14633aab0 *)(a2->f0x50_64)), 0x300b4a20);
        v4 = a1->f0x0_32;
        if (v4 == 0) {
            a1->f0x8_32 = 0;
            v3 = 2;
            a1->f0x64_32 = v3;
        } else {
            if ((uint8_t)sub_1406134f0(*(uint32_u *)(*(uint64_u *)a1->f0x50_64 + 156), v4, ((char *)((void *)a1)) + 8) == 0) {
                a1->f0x8_32 = 0;
            } else {
                sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0xdc1fae3b, a1->f0x8_32);
            }
            v3 = 2;
            a1->f0x64_32 = v3;
        }
    }
    if (a1->f0x14_32 == 1) {
        v5 = a1->f0x30_64;
        if (v5 != 0) {
            v6 = ((fn_t)v5)(((uint64_t)a1 + 39) & 0xfffffffffffffff0, a1);
            a1->f0xc_32 = ~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32);
            v3 = a1->f0x64_32;
        }
    }
    if (v3 != 2) {
        a1->f0x10_32 = 0;
    } else {
        a1->f0x10_f32 = a3 + a1->f0x10_f32;
        v7 = (struct s_140ca96f0_32 *)a1->f0x50_64;
        v8 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(v7->f0x0_64 + 156))));
        if (v8 != 0) {
            v9 = *(uint128_t *)(v8 + 4960);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            a1->f0x60_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))) + a1->f0x60_f32;
        }
        if (v1 == 2) {
            v14 = 2;
        } else {
            v15 = (struct s_1453de340_3 *)sub_142006e30(((struct s_140057c80_38 *)(v7->f0x158_64)));
            sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x6b61a6c0, v15);
            v16 = (struct s_1453de340_3 *)sub_1411ae160(((struct s_140057c80_38 *)(*(uint64_u *)(a1->f0x50_64 + 344))));
            sub_140a0d870(((struct class_14633aab0 *)(a2->f0x50_64)), 0x7900fae8, v16);
            if (a1->f0x14_32 == 3) {
                v17 = 0xed67e3f8;
            } else {
                v17 = a1->f0x4_32;
            }
            sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0xef512ec8, v17);
            v14 = a1->f0x64_32;
        }
        v18 = a1->f0x14_32;
        if (v18 == 3) {
            if (v14 != v1) {
                v19 = (struct s_1401880c0_0 *)a2->f0x50_64;
                v20 = 0x160030d7;
                v21 = 0x1aecde4d;
                sub_140210950(v19, v20, v21);
            }
        } else if (v18 == 2) {
            if (v14 != v1) {
                v22 = (struct s_1401880c0_0 *)a2->f0x50_64;
                v23 = 0x160030d7;
                v24 = 0xc3532d66;
                sub_140210950(v22, v23, v24);
            }
        } else if (v18 != 1) {
            if (v14 != v1) {
                v25 = (struct s_1401880c0_0 *)a2->f0x50_64;
                v26 = 0x160030d7;
                v27 = 0xbee46552;
                sub_140210950(v25, v26, v27);
            }
        } else {
            if (v14 != v1) {
                sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0x160030d7, 0x9284a36);
            }
            if (a1->f0x30_64 != 0) {
                v28 = a1->f0xc_f32;
                if (a1->f0x69_8 == 0) {
                    v29 = (uint128_t)as_u32(v28);
                } else {
                    v29 = insert128(0x3f800000, as_u32(1.0f - v28), 0, 32);
                }
                sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xadd561c0, v29); return;
            }
        }
        a1->f0xc_32 = (uint32_t)sub_1401880c0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x697e3674, 1);
    }
    return;
}

int32_t sub_140ca99d0(struct s_140ca99d0_0 *a1)
{
    uint32_t v1;
    struct s_140ca99d0_32 *v2;
    uint64_t v3, v5, v6;
    struct s_1402648b0_0 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140ca99d0_32 *)sub_144f12500(v1);
    if (v2 != NULL) {
        if (*(int8_t *)(((char *)(sub_144f124c0(((void *)(v2->f0x30_64)), 0))) + 778) < 0) {
            return 0;
        }
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(v3)));
    v5 = sub_1402648b0(v4, 0x5e84e55);
    v6 = sub_1402648b0(v4, 0x6e2a4a53);
    if (__builtin_expect(!!((uint32_t)v5 != 1), 0)) {
        v4 = (struct s_1402648b0_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | 1);
        if ((uint32_t)v5 != 16) {
            return (uint64_t)v4;
        }
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | (((uint32_t)v6 != 1) & ((uint32_t)v6 != 16));
}

void sub_140ca9a70(struct s_140ca9a70_0 *a1, struct s_140ca9a70_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140ca9a70_32 *v1;
    uint32_t v2;
    uint32_t v3, v6, v7, v8, v11, v12, v13;
    void *v4;
    uint64_t v5;
    struct s_140ca9a70_33 *v9;
    struct s_144ffb1c0_3 *v10;
    bool v14;
    struct s_144ffb1c0_3 *v15;
    uint32_t local_54;
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = (struct s_140ca9a70_32 *)a6;
    v2 = a1->f0xc_32;
    local_54 = a3;
    if (v2 >= 0) {
        v3 = a1->f0x8_32;
        v4 = (void *)(a5 + 8);
        if ((uint8_t)sub_1431f87d0(v3, a1->f0x10_32) == 0) {
            v5 = (uint32_t)v2;
        } else {
            v5 = (uint32_t)v2;
            for (;;) {
                if ((uint8_t)sub_142005ba0(((struct s_14004cb50_0 *)(v4)), (uint32_t)v5) != 0) break;
                if ((int32_t)v5 <= 0) goto L_b15;
                v5 = (uint32_t)(v5 - 1);
            }
        }
        v6 = v1->f0x4_32;
        if (((v6 != 0) | v1->f0x0_8) != 1) {
            v7 = v3;
        } else {
            if (v6 != 0) {
                v8 = v1->f0x8_32;
                if ((uint32_t)(int16_t)v8 == (uint32_t)v5) {
                    v9 = (struct s_140ca9a70_33 *)a5;
                    v10 = (struct s_144ffb1c0_3 *)sub_1409e8100(v9->f0x14_32, ((void *)(v9->f0x18_64)), v6, v8);
                    if (v10 != NULL) {
                        v11 = v6;
                        v12 = v8;
                        goto L_b14;
                    }
                }
            }
            sub_140c30ba0(((void *)(a5)), v1);
            sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), a4, 1);
            v7 = a1->f0x8_32;
        }
        if (v7 == 0) {
            sub_1451b9bf0(((struct s_140001550_33 *)(local_48)), (uint16_t)v5, a1->f0x10_32);
            v7 = *(uint32_u *)local_48;
            v13 = *(uint32_u *)&local_48[4];
        } else {
            v13 = (a1->f0x10_32 << 16) | (uint16_t)v5;
        }
        *(uint32_u *)local_50 = v7;
        *(uint32_u *)&local_50[4] = v13;
        v10 = (struct s_144ffb1c0_3 *)sub_141a3e2c0(((struct s_1409e7f00_0 *)(v4)), ((struct s_1409e7f00_1 *)(local_50)));
        v14 = v10 != NULL;
        if (v10 == NULL) goto L_b15;
        v11 = v14 ? v7 : 0;
        v12 = v14 ? v13 : 0x10000;
    L_b14:
        sub_1402f0770(((struct class_14633aab0 *)(a2->f0x50_64)), local_54, v10);
        v1->f0x4_32 = v11;
        v1->f0x8_32 = v12;
        return;
    }
L_b15:
    if (v1->f0x4_32 != 0) {
        sub_140c30ba0(((void *)(a5)), v1);
        sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), a4, 1);
    }
    if (v1->f0x0_8 != 0) {
        return;
    }
    v15 = (struct s_144ffb1c0_3 *)sub_143623410(*(uint32_u *)(*(uint64_u *)a5 + 156));
    if (v15 == NULL) {
        return;
    }
    sub_1402f0770(((struct class_14633aab0 *)(a2->f0x50_64)), local_54, v15);
    v1->f0x0_8 = 1;
    return;
}

struct class_1465d2220 *class_14647b640__vf4(uint64_t a1, struct s_140ca9cc0_1 *a2)
{
    struct s_140ca9c20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1465d2220 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1465d2220 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1465d2220 *)(v10))->ctor(a2);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct class_1465d2220 *class_1465d2220::ctor(struct s_1400095e0_35 *a2)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(a2);
    this->vt = ((struct class_1465d2220_vtbl *)((void *)&g_1465d2220));
    this->f0x20_64 = 0;
    ((struct class_146300e48 *)((struct class_146300e48 *)((uint64_t)this + 40)))->ctor_31(a2->f0x20_64);
    return this;
}

void sub_140ca9d00(struct s_140ca9d10_0 *a1, void *a2, struct s_140ca9d10_2 *a3)
{
    sub_140ca9d10(a1, a2, a3); return;
}

void sub_140ca9d10(struct s_140ca9d10_0 *a1, void *a2, struct s_140ca9d10_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v4;
    struct s_140ca9d10_33 *v5;
    struct s_1409e05e0_2 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v19;
    uint128_t local_1d8;
    uint8_t local_1c8[256];
    uint8_t local_c8[72];
    uint8_t local_80[10];

    if (a3->f0x38_64 == 0) {
        v1 = 1;
    } else {
        v1 = (a3->f0x1c_8 & 8) == 0;
    }
    if ((uint8_t)sub_144e4ae00(a1, a3, a1->f0x492_8) == 0) {
        return;
    }
    if (a1->f0x48e_8 == 1) {
        v2 = a1->f0x430_64;
        v3 = a1->f0x438_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a3);
        } else {
            v4 = ((fn_t)v3)(v2, a3);
        }
        if ((uint8_t)v4 == 0) {
            return;
        }
    }
    if ((v1 | (a1->f0x493_8 ^ 1)) != 1 || (a1->f0x494_8 == 1 && (a3->f0x19_8 & 0x10) != 0)) {
        return;
    }
    v5 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a3->f0x8_64 + 32)));
    if (v5->f0x10_8 != 6 || v5->f0x88_64 == 0) {
        if ((a1->f0x480_64 & a3->f0xf8_64) != 0) {
            return;
        }
    }
    v6 = *(uint8_t *)(((char *)(sub_144febb80(a1))) + 31);
    v7 = (struct s_1409e05e0_2 *)sub_1451d7080(v6, v5, ((struct class_14667b090 *)(local_1c8)));
    v8 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    v9 = *(uint128_t *)(((char *)((void *)a3)) + 128);
    v10 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v11 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v9);
    __chkstk();
    v14 = *(uint128_t *)a2;
    v15 = v_shuffle32x4(v8, v11, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    *(uint64_u *)local_80 = 0xffffffff00000000;
    *(uint16_u *)&local_80[8] = 0xffff;
    v17 = v_fsub32x4(v14, v13);
    v18 = (uint32_t)v17;
    local_1d8 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v19 = a3->f0x10_32;
    *(uint128_t *)local_c8 = v8;
    *(uint128_t *)&local_c8[16] = v10;
    *(uint128_t *)&local_c8[32] = v11;
    *(uint128_t *)&local_c8[48] = v13;
    *(ptr_u *)&local_c8[64] = a3;
    sub_14031bc70(((struct s_14031bc70_0 *)(local_80)), v19);
    sub_1409e05d0(a1, &local_1d8, v7, ((struct s_140055dd0_32 *)(local_c8)));
    return;
}

void class_1465b26a0::vf9(uint64_t a2)
{
    uint32_t local_1c;

    if ((int32_t)this->f0xa0_32 <= 4) {
        sub_140caa500(this);
        sub_140e2af70(this, &local_1c);
        sub_140521fd0(this->f0x90_64, 0x98870b2a, local_1c, 0);
    }
    ((struct class_1465b24e0 *)((struct class_1465b24e0 *)this))->vf9(a2); return;
}

void class_1465b24e0::vf9(uint64_t a2)
{
    struct s_140ca9fa0_32 *v1;
    struct s_140caa430_0 *v2;
    uint8_t local_28[16];

    if ((int32_t)this->f0xa0_32 <= 4) {
        sub_140522130(((struct s_14036b000_0 *)(this)), 5);
        sub_140073530(((struct class_14670d520 *)(local_28)), this->f0x90_32, this->f0x94_32);
        sub_140e2c2a0(((struct s_140014c20_0 *)(local_28)));
        sub_140e2c170(((struct s_14036b000_0 *)(this)));
        sub_140caa0b0(((struct s_14036b000_0 *)(this)), a2);
        this->sub_140caa370();
    }
    v1 = (struct s_140ca9fa0_32 *)this->f0x98_64;
    if (v1 != NULL) {
        v2 = (struct s_140caa430_0 *)sub_144fbf8e0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_140caa430(v2, this->f0x90_64, this->f0x24_32);
            sub_140caa1d0(this);
        }
    }
    sub_140caa050(((struct s_14036b000_0 *)(this)));
    return;
}

void sub_140caa050(struct s_140caa050_0 *a1)
{
    uint8_t local_20[16];

    if (a1->f0x280_f32 >= 0.0f) {
        sub_140073530(((struct class_14670d520 *)(local_20)), a1->f0x90_32, a1->f0x94_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
            sub_140caa110(((struct s_140014c20_0 *)(local_20)), a1->f0x280_32);
        }
    }
    return;
}

void sub_140caa0b0(struct s_140caa0b0_0 *a1, uint64_t a2)
{
    struct s_140caa0b0_32 *v1;
    uint32_t v2;
    struct s_140e38800_2 *v3;

    v1 = (struct s_140caa0b0_32 *)sub_140e25c70(a1->f0x30_16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x90_32;
        if (v2 != 0) {
            v3 = (struct s_140e38800_2 *)sub_1406dd810(a1->f0x40_32, a1->f0x44_32);
            if (v3 != NULL) {
                sub_140e38800(a1->f0x90_32, a1->f0x94_32, v3, v2, a2);
            }
        }
    }
    return;
}

void sub_140caa110(struct s_140caa110_0 *a1, uint128_t a2)
{
    struct s_140caa110_32 *v1;
    uint64_t local_30;

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(&local_30, a1->f0x8_32, 1);
    v1 = (struct s_140caa110_32 *)local_30;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if ((v1->f0x49_8 & 0x18) == 0) {
        v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
        sub_1454b5110(((struct s_1407d0e40_0 *)(v1)), a2);
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

void sub_140caa1d0(struct s_140caa1d0_0 *a1)
{
    struct s_140caa1d0_32 *v1;
    struct s_140caa1d0_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    struct s_140caa1d0_34 *v7;

    v1 = (struct s_140caa1d0_32 *)a1->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140caa1d0_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x20_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = ((struct class_146400770 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (__builtin_expect(!!((v7->f0xfc_8 & 1) == 0), 0)) {
            if ((uint8_t)sub_14526dfb0(v7) != 0) {
                sub_140caa260(v7, *(uint32_u *)(a1->f0x98_64 + 156));
            }
        } else {
            sub_140caa260(v7, *(uint32_u *)(a1->f0x98_64 + 156));
        }
        v6 = v6 + 8;
        if (v5 == v6) break;
    }
    return;
}

void sub_140caa260(struct s_140caa260_0 *a1, uint32_t a2)
{
    struct s_140d69cf0_0 *v1;
    struct s_1401ef860_0 *v2;

    if ((a1->f0xfc_8 & 1) == 0) {
        if ((uint8_t)sub_14526dfb0(a1) == 0) {
            if (*(uint32_u *)(a1->f0x10_64 + 12) == 0) {
                return;
            }
        }
    }
    v1 = (struct s_140d69cf0_0 *)sub_144fbf8e0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1401ef860_0 *)sub_140d69cf0(v1);
    if (v2 == NULL) {
        return;
    }
    sub_1433ec6f0(a1, v2); return;
}

void sub_140caa2c0(struct s_140caa2c0_0 *a1, uint128_t a2)
{
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 17))(a1)   != 0), 0)) {
        sub_140caa330(a1, a2); return;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 6), 0)) {
        sub_14488f9c0(a1, a2); return;
    }
    return;
}

void sub_140caa330(struct s_140caa330_0 *a1, float a2)
{
    uint32_t v1;

    a1->f0x390_32 = as_u32(a2);
    v1 = (uint32_t)sub_145228e90(*(uint8_t *)(a1->f0x48_64 + 1175));
    a1->f0x394_32 = v1;
    if (*(uint32_u *)&g_14ab5cde0 == 0) {
        a1->f0x394_32 = v1 + 1;
    }
    return;
}

void class_1465b24e0::sub_140caa370()
{
    struct s_1401ef860_0 *v1;
    struct s_140caa370_32 *v2;
    struct class_1463d1380 *v3;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_1401ef860_0 *)sub_1406dd610(this);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140caa370_32 *)sub_1406dd810(this->f0x40_32, this->f0x44_32);
    if (v2 == NULL) {
        sub_1406dd5e0(this);
        return;
    }
    v3 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf20)(v3, v2)   == 0) {
        sub_1406dd5e0(this);
        return;
    }
    if (v2->f0x30_8 == 4) {
        if (VCALL(v2, 36)(v2)   == 0) {
            *(ptr_u *)local_38 = &local_40;
            local_40 = (uint64_t)v2;
            *(ptr_u *)&local_38[8] = (void *)sub_1441ab260;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    sub_141bae480(v1, v2, 0x7c3660b8);
    sub_1406dd5e0(this);
    return;
}

void sub_140caa430(struct s_140caa430_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3;
    struct s_1419d1020_0 *v6;
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = a2 >> 32;
    if (a1->f0x28_32 == (uint32_t)a2 && a1->f0x2c_32 == (uint32_t)(a2 >> 32)) {
        return;
    }
    a1->f0x28_64 = a2;
    a1->f0x30_32 = a3;
    if ((uint32_t)a2 == 0) {
        return;
    }
    sub_140073530(((struct class_14670d520 *)(local_48)), a2, v1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) == 0) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    sub_141583ec0(((struct s_140014c20_0 *)(local_48)), 4, ((struct s_140003fc0_0 *)(local_38)));
    v2 = *(ptr_u *)&local_38[8];
    v3 = *(uint32_u *)&local_38[4];
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 2;
        v5 = 0;
        do {
            v6 = (struct s_1419d1020_0 *)sub_142d9cba0(a1->f0x1c_32, ((void *)(a1->f0x20_64)), *(uint32_u *)(((char *)(v2)) + v5));
            if (v6 != NULL) {
                sub_1419d1020(v6, a1->f0x28_64, a1->f0x8_64 & 0xfffffffffffffff0);
            }
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void sub_140caa500(struct s_140caa500_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint64_t local_98;
    uint8_t local_90[16];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_140073530(((struct class_14670d520 *)(local_90)), a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_90[8]) == 0) {
        return;
    }
    *(ptr_u *)local_60 = &local_98;
    *(ptr_u *)&local_60[8] = (void *)sub_1441acb10;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    local_98 = (uint64_t)a1;
    sub_140caa600(((struct s_140014c20_0 *)(local_90)), a1->f0x24_32, ((struct s_1400548c0_2 *)(local_60)));
    v1 = a1->f0x2dc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x2e0_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            *(ptr_u *)local_80 = &local_98;
            *(ptr_u *)&local_80[8] = (void *)sub_140819990;
            *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            local_98 = (uint64_t)v5;
            sub_140caa600(((struct s_140014c20_0 *)(local_90)), *(uint32_u *)v5, ((struct s_1400548c0_2 *)(local_80)));
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    return;
}

void sub_140caa600(struct s_140caa600_0 *a1, uint32_t a2, struct s_140caa600_2 *a3)
{
    struct s_140caa600_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v24;
    void *v3, *v8, *v11, *v17, *v20;
    uint128_t v5, v9, v26;
    uint64_t v15, v16, v18, v19, v21, v22, v23, v27, v28, v29;
    struct s_140caa600_33 *v25;
    uint32_t local_64;
    uint8_t local_60[17];

    local_64 = a2;
    if (a1->f0x8_32 == 0) {
        return;
    }
    if (a3->f0x8_64 == 0) {
        return;
    }
    sub_144eda870(local_60, a1->f0x8_32, 1);
    v1 = ((struct s_140522830_32 *)(*(ptr_u *)local_60));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = v1->f0x998_32;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
        }
        v3 = (void *)v1->f0x9a0_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 5520;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 344) != a2) goto continue_140caa7c2;
                    if (__builtin_expect(!!((v13 | (v7 << 4)) == -1), 0)) {
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                    }
                    sub_143149710(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + 2456)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
                    v14 = *(uint32_u *)&local_60[12];
                    if (*(uint8_t *)&local_60[16] == 0) {
                        v15 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_60;
                    } else {
                        v16 = v14 & 0xf;
                        v15 = v14 >> 4;
                        v17 = *(ptr_u *)local_60;
                        v18 = v16 * 344 + (v15 * 5520 + (uint64_t)v17);
                        *(uint32_u *)(v18 + 16) = a2;
                        *(uint64_u *)(v18 + 24) = 0x10000000002;
                        *(uint32_u *)(v18 + 32) = 0;
                        *(uint128_u *)(v18 + 120) = 0;
                        *(uint64_u *)(v18 + 136) = 0;
                        *(uint128_u *)(v18 + 224) = 0;
                        *(uint64_u *)(v18 + 240) = 0;
                        *(uint128_u *)(v18 + 328) = 0;
                        *(uint64_u *)(v18 + 344) = 0;
                        *(uint32_u *)(v18 + 352) = 0x1ffff;
                    }
                    v19 = v16 * 344 + (v15 * 5520 + (uint64_t)v17);
                    v20 = (void *)(v19 + 136);
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        ((fn_t)v21)((v19 + 55) & 0xfffffffffffffff0, v17);
                    }
                    v22 = a3->f0x0_64;
                    if (v22 != 0) {
                        ((fn_t)a3->f0x10_64)((v19 + 55) & 0xfffffffffffffff0, v22);
                        *(uint64_u *)(v19 + 120) = a3->f0x8_64;
                        *(uint64_u *)(v19 + 128) = a3->f0x10_64;
                        *(uint64_u *)v20 = a3->f0x18_64;
                        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                    }
                    v23 = a3->f0x8_64;
                    if (v23 == 0) {
                        *(uint128_u *)(v19 + 120) = 0;
                    } else {
                        *(uint64_u *)((v19 + 55) & 0xfffffffffffffff0) = v23;
                        *(ptr_u *)(v19 + 120) = (void *)sub_14095eb60;
                        *(ptr_u *)(v19 + 128) = (void *)sub_145220e00;
                    }
                    *(uint64_u *)v20 = 0;
                    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
                continue_140caa7c2:
                    v24 = (v12 - 1) & v12;
                    v12 = v24;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    } else {
        sub_1402499a0(((struct class_1463cd830 *)(v1)), local_60, a2, 1, 1);
        v25 = ((struct s_140caa600_33 *)(*(ptr_u *)local_60));
        if (v25 == NULL) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 17))(v25)   == 0) {
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
        }
        v27 = a3->f0x0_64;
        v26 = *(uint128_u *)&a3->f0x10_64;
        v28 = a3->f0x8_64;
        v29 = v25->f0x200_64;
        if (v29 != 0) {
            ((fn_t)v29)(((char *)((void *)v25)) + 416);
        }
        if (v27 == 0) {
            if (v28 == 0) {
                *(uint128_u *)&v25->f0x1f0_64 = 0;
            } else {
                v25->f0x1a0_64 = v28;
                v25->f0x1f0_64 = (uint64_t)sub_14095eb60;
                v25->f0x1f8_64 = (uint64_t)sub_145220e00;
            }
            v25->f0x200_64 = 0;
        } else {
            ((fn_t)(uint64_t)v26)(((char *)((void *)v25)) + 416, v27);
            v25->f0x1f0_64 = v28;
            *(uint128_u *)&v25->f0x1f8_64 = v26;
        }
    }
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
}

uint64_t sub_140caa9b0(uint32_t a1)
{
    uint16_t v1;
    struct s_140caa9b0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 1) << 1));
    if (v1 != 0xffff) {
        v2 = ((struct s_140150ab0_32 *)(*(ptr_u *)&g_14abbe000));
        v3 = v2->f0x10_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 8);
            return VCALL(v4, 2)(v4, a1, v3 + v1 * v2->f0x18_64);
        }
    }
    return v1;
}

uint64_t sub_140caaa10(struct s_140caaa10_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6;
    int8_t v7;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    VCALL(a1, 5)(a1, a3);
    v5 = a2 & 0x1ffff;
    v6 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)(*(uint32_u *)&g_14abbdfe4 * v5 + 1) << 1)) = 0xffff;
    v7 = *(uint8_t *)(g_14abbf416 + v6);
    if (v7 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v6) + ((uint64_t)(v5 * *(uint32_u *)(g_14abbf3c4 + v6) + v7) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 177);
    if (__builtin_expect(!!(a3 == NULL || (uint8_t)v4 != 0), 1)) {
        return v4;
    }
    return VCALL(a3, 0)(a3, 1);
}

int8_t sub_140caab00(void *a1, uint64_t a2)
{
    int16_t v1;
    struct s_140caab00_32 *v2;
    uint64_t v3;

    if (((uint32_t)a2 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)(((uint32_t)a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_14abbe000));
            v3 = v2->f0x0_64;
            if (v3 != 0) {
                VCALL(a1, 2)(a1, a2, v3 + v1 * v2->f0x8_64, v2);
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_140caab60(struct s_140caab60_0 *a1, uint32_t a2, struct class_146545240 *a3)
{
    int32_t v1, v6, v8;
    void *v2, *v5;
    uint64_t v3, v4, v7;
    uint8_t v9;
    struct s_140caab60_32 *v10;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = *(ptr_u *)&g_14abbdff0;
    v6 = a2 & 0x1ffff;
    v7 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v8 = *(uint32_u *)&g_14abbdfe4 * v6;
    *(uint16_u *)(((char *)(v5)) + ((uint64_t)v8 << 1)) = 0xffff;
    *(uint16_u *)(((char *)(v5)) + ((uint64_t)(v8 + 1) << 1)) = 0xffff;
    v9 = *(uint8_t *)(g_14abbf416 + v7);
    if (v9 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v7) + ((uint64_t)(v6 * *(uint32_u *)(g_14abbf3c4 + v7) + v9) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 177);
    if (__builtin_expect(!!(a3 == NULL || (uint8_t)v4 != 0), 0)) {
        return v4;
    }
    sub_140ca91c0(a3);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad98));
    v4 = sub_1455060a0(v10, a3);
    if (v10->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v10, a3);
}
