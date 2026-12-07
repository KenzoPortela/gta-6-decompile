#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/task/ai_14008c650.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412640e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412643b0.h"
#include "americas/src/sub_story/game/scene/scene_141335a20.h"
#include "americas/src/sub_story/game/renderer/renderer_1415608e0.h"
#include "americas/src/sub_story/game/scene/scene_1415a3910.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4da0.h"
#include "americas/src/sub_story/game/network/network_144036e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1445578a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144566140.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445842f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585460.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d8f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/camera/camera_144e73670.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d720.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456aa450.h"
#include "americas/src/sub_story/game/system/system_1456aa560.h"
#include "americas/src/sub_story/game/system/system_1456aa5d0.h"
#include "americas/src/sub_story/game/system/system_1456aa640.h"

struct class_146632a00 *class_146632a00::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146632a00::ctor()
{
    void *v1;
    struct s_1402b8500_0 *v2;

    this->vt = ((struct class_146632a00_vtbl *)((void *)&g_146632a00));
    v1 = (void *)this->f0xc8_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    v2 = (struct s_1402b8500_0 *)this->f0xc0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1402b8500(v2);
    }
    ((struct class_146632880 *)((struct class_146632880 *)this))->ctor(); return;
}

void class_1466327a0::sub_140181070(uint64_t x1)
{
    uint64_t rdx;
    void *v1;
    struct s_1401810e0_0 *v2, *v3;
    uint8_t local_28[20];

    v1 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint128_t *)local_28 = 0;
        *(uint32_u *)&local_28[16] = 0;
        VCALL(v1, 10)(v1, rdx, local_28, 0);
        v2 = (struct s_1401810e0_0 *)this->f0x38_64;
        if (v2 != NULL) {
            sub_1401810e0(v2);
        }
    } else {
        v3 = (struct s_1401810e0_0 *)this->f0x38_64;
        if (v3 != NULL) {
            sub_1401810e0(v3); return;
        }
    }
    return;
}

void sub_1401810e0(struct s_1401810e0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_1401810e0(((struct s_140045f20_0 *)(v1)));
    }
    VCALL(a1, 4)(a1); return;
}

int32_t sub_140181120(struct s_140181130_0 *a1, struct s_140181130_1 *a2)
{
    return sub_140181130(a1, a2, ((struct s_140181130_2 *)(((char *)((void *)a1)) + 24)), ((struct s_140181130_3 *)(((char *)((void *)a1)) + 88)));
}

int32_t sub_140181130(struct s_140181130_0 *a1, struct s_140181130_1 *a2, struct s_140181130_2 *a3, struct s_140181130_3 *a4)
{
    uint32_t v1;

    a3->f0x0_64 = a2->f0x0_64;
    a3->f0x8_64 = 0;
    a3->f0x10_16 = 0;
    *(ptr_u *)a2->f0x8_64 = a4;
    a4->f0x8_64 = 0;
    a4->f0x10_16 = 0;
    v1 = (a2->f0x10_32 & 0x7fffffff) + 2;
    a1->f0x10_32 = v1;
    a2->f0x0_64 = (uint64_t)a3;
    a2->f0x8_64 = (uint64_t)a4;
    a2->f0x10_32 = v1;
    return v1;
}

void *class_146633fb0::vf1(uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2;
    void *v3, *v4;

    sub_1401812e0(((struct s_140064f50_2 *)(((char *)((void *)this)) + 16)), ((char *)((void *)this)) + 16, this->f0x18_64 + 1);
    v1 = this->f0x18_64 - 1;
    v2 = v1 - a3;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v3 = (void *)(this->f0x10_64 + (a3 << 3));
        memmove(((char *)(v3)) + 8, v3, v2 << 3);
    }
    v4 = (void *)this->f0x10_64;
    if (v4 != NULL) {
        *(ptr_u *)(((char *)(v4)) + (a3 << 3)) = a4;
    }
    return v4;
}

void class_146632990::vf1(void *a2, uint64_t a3)
{
    struct s_1401811e0_33 *v1;
    struct s_1401811e0_34 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5;
    struct s_14503d720_0 *v7;
    void *v8;
    struct s_1401811e0_32 *v9;

    if (__builtin_expect(!!(((uint8_t)a3 & 0x20) != 0), 0)) {
        v1 = (struct s_1401811e0_33 *)this->f0x30_64;
        v2 = (struct s_1401811e0_34 *)sub_14503e0d0(((void *)(this->f0x28_64)));
        if (v1 == NULL) {
            v3 = 4;
        } else {
            v4 = (uint32_t)v1->f0x4a_16 & 0xc;
            if (v4 == 12) {
                v5 = 12;
                goto L_b12;
            }
            v3 = v4;
        }
        v6 = (uint32_t)v2->f0xa_16 & 0xc;
        v5 = v6 == 0 ? v3 : v6;
    L_b12:
        this->vt->vf7(this, a2, v5);
        a3 = (uint32_t)a3;
    }
    if (((uint8_t)a3 & 0x10) == 0) {
        return;
    }
    v7 = (struct s_14503d720_0 *)this->f0x20_64;
    if (v7 != NULL) {
        sub_14503d720(v7, ((struct class_1466327a0 *)(this)), 1);
        v8 = ((char *)((void *)this)) + 96;
        v9 = (struct s_1401811e0_32 *)this->f0x78_64;
        while (v8 != v9) {
            sub_140181290(((struct class_146632a00 *)(v9)), a2);
            v9 = (struct s_1401811e0_32 *)v9->f0x18_64;
        }
    }
    return;
}

void sub_140181290(struct s_140181290_0 *a1, void *a2)
{
    struct s_140181290_0 *v1;

    if (a1->f0x28_64 != 0) {
        v1 = a1;
    } else {
        v1 = (struct s_140181290_0 *)a1->f0x30_64;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(sub_14503e0d0(((void *)(v1->f0x28_64))))) + 144) + 128) == 1), 0)) {
        sub_140183fc0(a1, a2); return;
    }
    return;
}

void sub_1401812e0(struct s_1401812e0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v12, v13, v14, v16;
    struct class_14663bde0 *v5, *v10;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v15;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a3), 0)) {
        if (v1 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b11;
        v2 = a1->f0x0_64;
        v3 = (a3 + 3) & 0xfffffffffffffffc;
        v4 = v3 << 3;
        if (v2 != 0) {
            v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6 = v5->vt->vf11__purecall(v5, v2, v4);
            goto L_b19;
        }
        v7 = (uint64_t)local_20;
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v8 = (a3 >> 2) + a3;
        if (v1 == v8) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v8 == 0) goto L_b11;
        v9 = a1->f0x0_64;
        v3 = (v8 + 3) & 0xfffffffffffffffc;
        v4 = v3 << 3;
        if (v9 != 0) {
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6 = v10->vt->vf11__purecall(v10, v9, v4);
            goto L_b19;
        }
        v7 = (uint64_t)local_1c;
    }
    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v7 = 2;
    v12 = v11->vt->vf14__purecall(v11, a2, v4, v7);
    a1->f0x0_64 = v12;
    goto L_b14;
L_b19:
    a1->f0x0_64 = v6;
    goto L_b14;
L_b11:
    v13 = a1->f0x0_64;
    if (v13 == 0) {
        v14 = 0;
        a1->f0x10_64 = v14;
        a1->f0x8_64 = a3;
        return;
    }
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, v13);
    v16 = 0;
    v3 = 0;
    a1->f0x0_64 = v16;
L_b14:
    a1->f0x10_64 = v3;
    a1->f0x8_64 = a3;
    return;
}

void class_146632880::ctor()
{
    void *v1, *v3, *v6;
    struct s_140181f60_0 *v2, *v4, *v5;

    this->vt = ((struct class_146632880_vtbl *)((void *)&g_146632880));
    v1 = (void *)this->f0xb0_64;
    if ((void *)v1 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v1)));
    }
    v2 = (struct s_140181f60_0 *)this->f0x98_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((char *)((void *)this)) + 112;
        sub_14503e5b0(v2);
        v4 = (struct s_140181f60_0 *)this->f0x98_64;
        sub_140181f60(v4, ((struct s_140181fb0_3 *)(v3)));
        sub_14503e5c0(v4);
        v5 = (struct s_140181f60_0 *)this->f0x98_64;
        if (v5 != NULL) {
            sub_14503e5c0(v5);
        }
    }
    v6 = (void *)this->f0x88_64;
    VCALL(v6, 2)(v6, this->f0x90_64);
    ((struct class_1466327a0 *)((struct class_1466327a0 *)this))->ctor(); return;
}

void class_1466327a0::ctor()
{
    struct class_1466327a0 *self = this;
    uint128_t xmm0;
    struct s_140181460_32 *v1;
    struct s_140181460_34 *v2;
    struct s_140181460_33 *v3;
    struct s_140182870_0 *v4;

    self->vt = ((struct class_1466327a0_vtbl *)((void *)&g_1466327a0));
    v1 = (struct s_140181460_32 *)self->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_140181460_34 *)self->f0x18_64;
        v1->f0x18_64 = (uint64_t)v2;
        v2->f0x10_64 = self->f0x10_64;
        *(uint128_t *)&self->f0x10_64 = v_eq32x4(xmm0, xmm0);
    } else {
        v3 = (struct s_140181460_33 *)self->f0x30_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v3->f0x40_64 = 0;
            v3->f0x4a_8 = v3->f0x4a_8 & 0xef;
        }
    }
    v4 = (struct s_140182870_0 *)self->f0x40_64;
    if (v4 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_140182870)(v4, 0);
    }
    sub_1401814e0(((struct s_1401814e0_0 *)(self->f0x38_64))); return;
}

void sub_1401814e0(struct s_1401814e0_0 *a1)
{
    struct s_1401814e0_0 *v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        for (;;) {
            v1 = (struct s_1401814e0_0 *)a1->f0x8_64;
            VCALL(a1, 0)(a1, 1);
            if (v1 == NULL) break;
            a1 = v1;
        }
    }
    return;
}

void sub_140181510(struct s_140181510_0 *a1)
{
    a1->f0x410_64 = 0;
    a1->f0x428_8 = 0;
    return;
}

int32_t sub_140181530(struct s_140181530_0 *a1, struct s_140181530_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a2->f0x8_64 = (uint64_t)a1 + 88;
    a2->f0x0_64 = (uint64_t)a1 + 24;
    a2->f0x10_32 = v1;
    return v1;
}

void sub_140181550(struct s_140181550_0 *a1, void *a2)
{
    uint128_t v1, v5, v10;
    uint64_t v2, v7, v9;
    void *v3, *v4, *v8, *v11, *v12;
    uint8_t v6;

    if (__builtin_expect(!!(a1->f0x428_8 == 1), 0)) {
        v2 = a1->f0x420_64 + (a1->f0x410_64 << 5);
        v1 = *(uint128_t *)a2;
        v3 = (void *)(v2 - 32);
        v4 = (void *)(v2 - 16);
        v5 = v_shuffle32x4(v1, *(uint128_t *)v4, 4, 5, 2, 3);
        *(uint128_t *)v3 = insert128(*(uint128_t *)v3, (uint64_t)v1, 64, 64);
        *(uint128_t *)v4 = v5;
        v6 = 0;
    } else {
        v7 = a1->f0x410_64;
        if (__builtin_expect(!!(v7 == a1->f0x418_64), 0)) {
            sub_144569fc0(a1, v7 << 1);
            v7 = a1->f0x410_64;
        }
        v8 = (void *)a1->f0x420_64;
        v9 = v7 + 1;
        a1->f0x410_64 = v9;
        v10 = *(uint128_t *)a2;
        v11 = ((char *)(v8)) + (v7 << 5);
        *(uint128_t *)v11 = v_shuffle32x4(v10, *(uint128_u *)v11, 0, 1, 6, 7);
        v12 = ((char *)(v11)) + 16;
        *(uint128_t *)v12 = v_shuffle64x2(v10, *(uint128_u *)v12, 1, 3);
        v6 = 1;
    }
    a1->f0x428_8 = v6;
    return;
}

int8_t class_146632880__vf10(struct class_146632880 *self, uint64_t a2, struct s_140181620_2 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_14503f210_0 *v3;
    void *v5;
    struct s_140181620_32 *v6;

    v1 = self->f0x4a_16;
    v2 = (uint8_t)((v1 & 0x40) >> 6) | ((v1 & 3) == 1);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_14503f210_0 *)(((char *)((void *)self)) + 112));
        a3->f0x8_64 = (uint64_t)v3;
        a3->f0x0_64 = (uint64_t)v3;
        a3->f0x10_32 = 1;
        self->f0xa0_8 = 0;
        v4 = self->f0x4c_32 & 0x7e0000;
        v5 = (void *)self->f0x38_64;
        if (v5 != NULL) {
            if (v4 == 0) {
                VCALL(v5, 5)(v5, a3, a3);
                sub_14503f210(((struct s_14503f210_0 *)(a3->f0x0_64)), ((void *)(a3->f0x8_64)), self->f0x48_16);
                return v2;
            }
        } else if (v4 == 0) {
            v6 = (struct s_140181620_32 *)self->f0x98_64;
            if (v6 != NULL) {
                v6->f0x30_8 = 1;
            }
            self->f0x78_64 = 0;
            self->f0x80_16 = 0;
            return v2;
        }
        sub_140181dc0(((char *)((void *)self)) + 56, a2, ((struct class_1466327a0 *)(self)), v4);
        ((struct class_1466327a0 *)(self))->sub_140181070();
        self->f0x4e_8 = self->f0x4e_8 & 0x81;
        sub_14503f210(((struct s_14503f210_0 *)(a3->f0x0_64)), ((void *)(a3->f0x8_64)), self->f0x48_16);
        return v2;
    }
    a3->f0x10_32 = 0;
    *(uint128_u *)a3 = 0;
    return v2;
}

void *class_146630e30::vf5(struct s_140181530_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;

    if (__builtin_expect(!!(this->f0x20_64 == 0), 0)) {
        v1 = (void *)this->f0x60_64;
        v2 = (void *)this->f0xa0_64;
    } else {
        v1 = ((char *)((void *)this)) + 32;
        v2 = ((char *)((void *)this)) + 160;
    }
    v3 = this->f0x10_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = (uint64_t)v2;
    a2->f0x10_32 = v3;
    return v1;
}

int8_t sub_140181750(struct s_140181750_0 *a1, struct s_140181750_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v9, v10, v13;
    uint64_t v6, v8, v12, v14, v15;
    uint8_t v7;
    void *v11;

    v1 = v_fcmp_ole32x4((uint128_t)a2->f0x8_64, (uint128_t)a2->f0x0_64);
    if ((v_shuffle32x4(v1, v1, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        return 0;
    }
    if (*(int32_u *)&g_149e30390 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e30390);
        if (*(uint32_u *)&g_149e30390 == -1) {
            *(uint128_t *)&g_149e30380 = sub_1456aa560();
            sub_1455db934(&g_149e30390);
        }
    }
    if (*(int32_u *)&g_149e303b0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e303b0);
        if (*(uint32_u *)&g_149e303b0 == -1) {
            *(uint128_t *)&g_149e303a0 = sub_1456aa640();
            sub_1455db934(&g_149e303b0);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149e303d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e303d0);
        if (*(uint32_u *)&g_149e303d0 == -1) {
            *(uint128_t *)&g_149e303c0 = sub_1456aa5d0();
            sub_1455db934(&g_149e303d0);
        }
    }
    v2 = a2->f0x0_64;
    v3 = v_shuffle64x2(v2, v2, 0, 0);
    v4 = a2->f0x8_64;
    v5 = v_shuffle64x2(v4, v4, 0, 0);
    v6 = a1->f0x410_64;
    v7 = a1->f0x428_8;
    v8 = v6 - v7;
    if (v6 != v7) {
        v9 = *(uint128_t *)&g_149e30380;
        v10 = *(uint128_t *)&g_149e303a0;
        v11 = (void *)(a1->f0x420_64 + 16);
        v12 = v8;
        for (;;) {
            v13 = v_fcmp_ole32x4(*(uint128_t *)v11, v3) | v_fcmp_ole32x4(v5, *(uint128_u *)(((char *)(v11)) - 16));
            if ((v_fcmp_une32x4(v13 & v10, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_une32x4(v13 & *(uint128_u *)&g_149e303c0, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
            v11 = ((char *)(v11)) + 32;
            v14 = v12 - 1;
            if (v12 == 1) break;
            v12 = v14;
        }
    } else {
        v8 = 0;
    }
    if (v7 != 0) {
        v8 = v8 << 5;
        v15 = a1->f0x420_64 + v8;
        if ((v_fcmp_une32x4((v_fcmp_ole32x4(*(uint128_t *)(v15 + 16), v3) | v_fcmp_ole32x4(v5, *(uint128_u *)v15)) & *(uint128_u *)&g_149e303a0, *(uint128_u *)&g_149e30380) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

void class_146632a00::vf1(void *a2, uint64_t a3)
{
    struct s_1401819a0_32 *v1;
    struct s_1401819a0_33 *v2;
    uint32_t v3, v4, v6;
    uint64_t v5;
    struct s_14503d720_0 *v7;

    if (__builtin_expect(!!(((uint8_t)a3 & 0x20) != 0), 0)) {
        v1 = (struct s_1401819a0_32 *)this->f0x30_64;
        v2 = (struct s_1401819a0_33 *)sub_14503e0d0(((void *)(this->f0x28_64)));
        if (v1 == NULL) {
            v3 = 4;
        } else {
            v4 = (uint32_t)v1->f0x4a_16 & 0xc;
            if (v4 == 12) {
                v5 = 12;
                goto L_b10;
            }
            v3 = v4;
        }
        v6 = (uint32_t)v2->f0xa_16 & 0xc;
        v5 = v6 == 0 ? v3 : v6;
    L_b10:
        this->vt->vf7(this, a2, v5);
        a3 = (uint32_t)a3;
    }
    if (((uint8_t)a3 & 0x10) != 0) {
        v7 = (struct s_14503d720_0 *)this->f0x20_64;
        if (v7 != NULL) {
            sub_14503d720(v7, ((struct class_1466327a0 *)(this)), 1);
            sub_140181290(this, a2); return;
        }
    }
    return;
}

int8_t sub_140181a50(struct s_140181a50_0 *a1, struct s_140181a50_1 *a2, void *a3)
{
    uint32_t v1, v5, v11;
    struct s_140181a50_33 *v2, *v3, *v15, *v16, *v17;
    struct s_140181a50_32 *v4, *v9;
    uint64_t v6, v7, v12, v18, v19, v20;
    uint8_t v8;
    uint16_t v10;
    void *v13, *v22;
    bool v14, v23;
    struct s_140181a50_35 *v21;
    uint8_t local_b8[64];

    v1 = a1->f0x10_32 & 0x7fffffff;
    if ((a2->f0x10_32 & 0x7fffffff) > v1) {
        return 0;
    }
    v2 = (struct s_140181a50_33 *)a1->f0x0_64;
    v3 = (struct s_140181a50_33 *)a2->f0x0_64;
    if (v2 == NULL || v3 == NULL) {
        v4 = (struct s_140181a50_32 *)(uint64_t)v1;
        return v3 == NULL;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        if (__builtin_expect(!!(v5 != (uint32_t)v6), 0)) {
            v8 = 0;
        } else {
            v9 = (struct s_140181a50_32 *)v2->f0x18_64;
            v10 = v9->f0xc_32;
            if (__builtin_expect(!!((int16_t)v10 < 0), 1)) {
                v8 = 0;
            } else if ((v10 >> 13) & 1) {
                if (__builtin_expect(!!(v2->f0x20_64 != v3->f0x20_64 || (uint64_t)v9 != v3->f0x18_64), 1)) {
                    v8 = 0;
                } else {
                    if (a3 == NULL) {
                        v11 = 0;
                    } else {
                        v12 = a1->f0x58_64;
                        v13 = ((char *)((void *)a1)) + 24;
                        v14 = v7 < v12;
                        if (v14) {
                            v15 = ((struct s_140181a50_33 *)(*(ptr_u *)(((char *)(v13)) + (v7 << 3))));
                        } else {
                            v15 = NULL;
                        }
                        v16 = v15 == NULL ? v2 : v15;
                        for (;;) {
                            v17 = (struct s_140181a50_33 *)v16->f0x8_64;
                            if (v17 != NULL) {
                                v16 = v17;
                            } else {
                                break;
                            }
                        }
                        v16->f0x8_64 = (uint64_t)v3;
                        v16->f0x10_16 = *(uint16_u *)(v16->f0x38_64 + 72) - *(uint16_u *)a3;
                        if (v14) {
                            v11 = 0;
                            *(ptr_u *)(((char *)(v13)) + (v7 << 3)) = v3;
                        } else if (v7 > 7) {
                            v11 = 0;
                        } else {
                            v18 = v7 - v12;
                            if (v7 > v12) {
                                *(ptr_u *)&local_b8[40] = a1;
                                v11 = v5;
                                memset(((char *)(v13)) + (v12 << 3), 0, v18 << 3);
                                v12 = v7;
                                a1 = ((struct s_140181a50_0 *)(*(ptr_u *)&local_b8[40]));
                                v5 = v11;
                            } else {
                                v11 = 0;
                            }
                            a1->f0x58_64 = v12 + 1;
                            *(ptr_u *)(((char *)(v13)) + (v7 << 3)) = v3;
                        }
                    }
                    v8 = 1;
                    if ((uint64_t)v3 != a2->f0x8_64) {
                        v3 = (struct s_140181a50_33 *)v3->f0x0_64;
                    } else {
                        v3 = NULL;
                    }
                }
            } else {
                v8 = 0;
            }
        }
        v4 = (struct s_140181a50_32 *)v2->f0x18_64;
        if ((v4->f0xd_8 & 0x10) != 0) {
            if ((uint32_t)v6 == 6) {
                return 0;
            }
            v4 = (struct s_140181a50_32 *)(uint64_t)(uint32_t)v6;
            *(ptr_u *)(local_b8 + ((uint64_t)v4 << 3) + 64) = ((char *)((void *)v2)) + 24;
            v5 = v5 + v8;
            v6 = (uint32_t)v6 + 1;
        } else if ((uint32_t)v6 != 0) {
            v19 = (uint32_t)(v6 - 1);
            *(ptr_u *)&local_b8[40] = a1;
            *(ptr_u *)&local_b8[56] = a2;
            *(ptr_u *)&local_b8[48] = a3;
            v20 = (uint64_t)local_b8 + (v19 << 3) + 64;
            v21 = ((struct s_140045f20_0 *)(*(ptr_u *)v20));
            v22 = (void *)v21->f0x0_64;
            v4 = (struct s_140181a50_32 *)VCALL(v22, 3)(v22, v21->f0x8_64, ((char *)((void *)v2)) + 24);
            if ((uint32_t)(uint64_t)v4 != 0) {
                v23 = v5 == (uint32_t)v6;
                a1 = ((struct s_140181a50_0 *)(*(ptr_u *)&local_b8[40]));
                if ((v23 & (v8 ^ 1)) != 0) {
                    return 0;
                }
                a3 = *(ptr_u *)&local_b8[48];
                a2 = ((struct s_140181a50_1 *)(*(ptr_u *)&local_b8[56]));
                if ((uint32_t)(uint64_t)v4 != 2) {
                    *(ptr_u *)v20 = ((char *)((void *)v2)) + 24;
                    v5 = v5;
                } else {
                    v5 = v5 - v23;
                    v6 = v19;
                    v4 = (struct s_140181a50_32 *)(uint64_t)v23;
                }
            } else {
                a1 = ((struct s_140181a50_0 *)(*(ptr_u *)&local_b8[40]));
                v5 = v5;
                a3 = *(ptr_u *)&local_b8[48];
                a2 = ((struct s_140181a50_1 *)(*(ptr_u *)&local_b8[56]));
            }
        } else {
            v6 = 0;
        }
        if ((uint64_t)v2 == a1->f0x8_64) {
            return v3 == NULL;
        }
        v2 = (struct s_140181a50_33 *)v2->f0x0_64;
        v7 = v7 + 1;
    } while (v3 != NULL);
    v3 = NULL;
    return v3 == NULL;
}

int32_t sub_140181c90(struct s_140181c90_0 *a1, uint64_t a2, void *a3)
{
    return (uint32_t)(((a1->f0x8_32 ^ 0xe) | (*(uint32_u *)(*(uint64_u *)a3 + 8) ^ 0xf)) == 0) << 1;
}

int8_t sub_140181cb0(uint64_t a1, uint64_t a2, void *a3)
{
    return *(uint32_u *)(*(uint64_u *)a3 + 8) == 5;
}

int32_t sub_140181cc0(uint64_t a1, uint64_t a2, void *a3)
{
    return (uint32_t)(*(uint32_u *)(*(uint64_u *)a3 + 8) == 5) << 1;
}

struct class_1466320a0 *class_1466320a0::deleting_dtor(uint32_t a2)
{
    struct class_1466320a0 *self = this;
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;
    struct class_14663bde0 *v3;

    self->vt = ((struct class_1466320a0_vtbl *)((void *)&g_1466320a0));
    self->f0x38_64 = (uint64_t)&g_146634040;
    self->f0x48_64 = (uint64_t)&g_146634050;
    v1 = (struct s_14503e5c0_0 *)self->f0x50_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1, 80, &g_146634040);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)&self->f0x38_64))->dtor();
    self->vt = ((struct class_1466320a0_vtbl *)((void *)&g_146633fb0));
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2->vt->vf12__purecall(v2, self->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor();
    if (a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, self);
    }
    return self;
}

int32_t class_146631fc0::vf1(void *a2, uint64_t a3, struct s_140096f50_41 *a4)
{
    void *v1, *v2, *v3;

    ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf1(__noarg, a3, a4);
    v1 = (void *)a4->f0x38_64;
    v2 = ((char *)((void *)this)) + 64;
    v3 = ((char *)(v1)) + 176;
    return sub_1407152d0(((struct s_1402b9730_0 *)(v2)), a2, (uint32_t)a3, ((struct class_146568df0 *)(VCALL(v1, 14)(v1, a2))), ((uint64_t)(v3)));
}

void sub_140181dc0(void *a1, uint64_t a2, struct class_1466327a0 *a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v7, v9;
    struct s_140181dc0_32 *v2;
    struct s_140181dc0_33 *v3, *v6, *v10;
    void *v8;

    v1 = a3->f0x28_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_140181dc0_32 *)sub_14503e0d0(((void *)(v1)));
    v3 = ((struct s_140181dc0_33 *)(*(ptr_u *)a1));
    if (v3 == NULL && v2->f0x40_64 == 0) {
        return;
    }
    v4 = 0;
    do {
        if (v3 != NULL) {
            v5 = VCALL(v3, 1)(v3);
            if (__builtin_expect(!!((uint32_t)v5 == *(uint32_u *)(g_146630dd0 + v4)), 1)) {
                v6 = (struct s_140181dc0_33 *)v3->f0x8_64;
                if ((*(uint32_u *)(g_146630dd4 + v4) & a4) != 0) {
                    v7 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v2)) + 64)), (uint32_t)v5)));
                    v8 = (void *)v3->f0x0_64;
                    if (v7 == 0) {
                        VTCALL(v8, 0)(v3, 1);
                        *(ptr_u *)a1 = v6;
                        v3 = v6;
                        goto continue_b7;
                    }
                    VTCALL(v8, 3)(v3, a2, v7);
                }
                a1 = ((char *)((void *)v3)) + 8;
                v3 = v6;
                goto continue_b7;
            }
        }
        if ((*(uint32_u *)(g_146630dd4 + v4) & a4) != 0) {
            v9 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v2)) + 64)), *(uint32_u *)(g_146630dd0 + v4))));
            if (v9 != 0) {
                v10 = (struct s_140181dc0_33 *)((fn_t)*(uint64_u *)(g_146630dd8 + v4))(a2, a3, v9, v3);
                if (v10 != NULL) {
                    *(ptr_u *)a1 = v10;
                    a1 = ((char *)((void *)v10)) + 8;
                    goto continue_b7;
                }
            }
        }
    continue_b7:
        v4 = v4 + 16;
    } while (v4 != 96);
    return;
}

int32_t sub_140181ee0(void)
{
    return 7;
}

int8_t class_146630f40::vf3(uint64_t a2, struct s_140007210_32 *a3)
{
    struct s_140181f60_0 *v1, *v3, *v4;
    void *v2;

    v1 = (struct s_140181f60_0 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 24;
        sub_14503e5b0(v1);
        v3 = (struct s_140181f60_0 *)this->f0x40_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v2)));
        sub_14503e5c0(v3);
        v4 = (struct s_140181f60_0 *)this->f0x40_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_14503e5c0(v4);
        }
    }
    this->f0x40_64 = 0;
    this->f0x2a_16 = 0;
    this->sub_140181ff0(a3->f0x8_64);
    return 1;
}

void sub_140181f60(struct s_140181f60_0 *a1, struct s_140181fb0_3 *a2)
{
    uint64_t local_10;

    if ((uint8_t)sub_140181fb0(((void *)(a1->f0x10_64)), a1->f0x18_64, &local_10, a2) == 0) {
        return;
    }
    VCALL(a1, 2)(a1, local_10, 1, a2); return;
}

int8_t sub_140181fb0(void *a1, uint64_t a2, void *a3, struct s_140181fb0_3 *a4)
{
    uint64_t v1;

    v1 = a4->f0x12_16;
    if (v1 >= a2) {
        if (a2 == 0) {
            return 0;
        }
    } else if (*(uint64_u *)(((char *)(a1)) + (v1 << 3)) == (uint64_t)a4) {
        *(uint64_u *)a3 = v1;
        return 1;
    }
    v1 = 0;
    do {
        if (__builtin_expect(!!(*(uint64_u *)(((char *)(a1)) + (v1 << 3)) == (uint64_t)a4), 0)) {
            a4->f0x12_16 = v1;
            *(uint64_u *)a3 = v1;
            return 1;
        }
        v1 = v1 + 1;
    } while (a2 != v1);
    return 0;
}

void class_146630f40::sub_140181ff0(uint64_t a2)
{
    void *v1, *v2, *v3;
    uint64_t v4;
    uint8_t local_20[16];

    sub_140182060(((struct s_140045f20_0 *)(local_20)), 14, a2);
    v1 = *(ptr_u *)local_20;
    VCALL(v1, 1)(v1, *(uint64_u *)&local_20[8]);
    v2 = (void *)this->f0x30_64;
    VCALL(v2, 2)(v2, this->f0x38_64);
    v3 = *(ptr_u *)local_20;
    this->f0x30_64 = (uint64_t)v3;
    v4 = *(uint64_u *)&local_20[8];
    this->f0x38_64 = v4;
    VCALL(v3, 2)(v3, v4);
    return;
}

void sub_140182050(uint64_t a1, struct s_14503e5c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14503e5c0(a2); return;
}

struct s_140182060_0 *sub_140182060(struct s_140182060_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140182060_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != 14), 1)) {
        a1->f0x0_64 = (uint64_t)&g_149e30200;
        a1->f0x8_64 = 0;
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149e30200));
        v2 = (uint64_t)&g_149e30200;
        a3 = 0;
    } else {
        a1->f0x0_64 = (uint64_t)&g_149e301f0;
        a1->f0x8_64 = a3;
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149e301f0));
        v2 = (uint64_t)&g_149e301f0;
    }
    ((fn_t)v1->f0x8_64)(v2, a3);
    return a1;
}

uint64_t class_146631fc0::vf2(uint64_t a2, uint64_t a3)
{
    sub_1412645b0(((struct s_1402b9730_0 *)(((char *)((void *)this)) + 64)), a2, a3);
    return ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf2(a2, a3);
}

uint64_t class_146633fb0::vf2(uint64_t a2, uint64_t a3)
{
    bool v1;
    uint64_t v2, v6, v8, v9;
    uint32_t v3;
    struct s_1401820e0_32 *v4;
    struct s_14503e5c0_0 *v5;
    void *v7;
    struct class_14663bde0 *v10;

    v1 = a3 == 0;
    if (__builtin_expect(!!(!v1), 0)) {
        v2 = 0;
        v3 = 1;
        do {
            v4 = ((struct s_1401820e0_32 *)(*(ptr_u *)((v2 << 3) + this->f0x10_64 + (a2 << 3))));
            v5 = (struct s_14503e5c0_0 *)v4->f0x28_64;
            if (v5 != NULL) {
                sub_14503e5c0(v5);
            }
            v2 = v3;
            v4->f0x28_64 = 0;
            v4->f0x12_16 = 0;
            v3 = v3 + 1;
        } while (v2 < a3);
    }
    v6 = this->f0x18_64;
    if (v6 != a3) {
        v7 = (void *)((a2 << 3) + this->f0x10_64);
        memmove(v7, ((char *)(v7)) + (a3 << 3), (v6 - a3 - a2) << 3);
        v8 = this->f0x18_64 - a3;
    } else {
        if (v1) {
            v8 = 0;
            this->f0x18_64 = v8;
            return v8;
        }
        if (this->f0x20_64 < 2) {
            v8 = 0;
        } else {
            v9 = this->f0x10_64;
            if (v9 != 0) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v9, v6);
                this->f0x10_64 = 0;
            }
            this->f0x20_64 = 0;
            v8 = 0;
        }
    }
    this->f0x18_64 = v8;
    return v8;
}

struct class_146632990 *class_146632990::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

struct class_1466383e0 *class_1466383e0::deleting_dtor(uint32_t a2)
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

    this->vt = ((struct class_1466383e0_vtbl *)((void *)&g_1466383e0));
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v1->vt->vf12__purecall(v1, this->f0x60_64);
    this->vt = ((struct class_1466383e0_vtbl *)((void *)&g_146638440));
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

struct class_146631fc0 *class_146631fc0::ctor(uint64_t a2, uint64_t a3, struct s_1401822e0_3 *a4)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146631fc0_vtbl *)((void *)&g_146633fb0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x30_8 = 1;
    this->f0x34_32 = 0;
    sub_14503e890(this, a2, 0);
    this->f0x30_8 = 1;
    this->f0x38_64 = a3;
    this->vt = ((struct class_146631fc0_vtbl *)((void *)&g_146631fc0));
    ((struct class_146631f30 *)((struct class_146631f30 *)((uint64_t)this + 64)))->ctor(((struct s_140003340_34 *)(a4->f0x8_64)));
    return this;
}

struct class_146631f30 *class_146631f30::ctor(struct s_140003340_34 *a2)
{
    struct class_146631f30 *self = this;
    uint32_t v1;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146631f30_vtbl *)((void *)&g_146631f30));
    self->f0x10_64 = (uint64_t)&g_146631f40;
    if (a2 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a2)));
    }
    self->f0x18_64 = (uint64_t)a2;
    self->f0x20_64 = (uint64_t)&self->f0x20_64;
    self->f0x28_64 = (uint64_t)&self->f0x20_64;
    v1 = a2->f0x10_32;
    self->f0x30_8 = v1 - 5 < 6 ? (uint32_t)((v1 - 9 < 2) | 2) : 1;
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 68) = 0;
    *(uint32_u *)&g_149e300f0 = *(uint32_u *)&g_149e300f0 + 1;
    *(uint32_u *)&g_149e300f4 = *(uint32_u *)&g_149e300f4 + 1;
    return self;
}

struct class_14663ef50 *class_14663ef50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v10;
    struct class_14663bde0 *v2;
    void *v3, *v5, *v9, *v11;
    struct s_14503e5c0_0 *v6;
    struct s_14503e5c0_0 *v7;
    struct class_14663bde0 *v8;
    struct s_14503e5c0_0 *v12;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v14;

    this->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663ef50));
    v1 = this->f0x68_64;
    if (v1 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    this->vt = ((struct class_14663ef50_vtbl *)((void *)&g_14663efb0));
    v3 = (void *)this->f0x30_64;
    v4 = this->f0x38_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = ((char *)(v3)) + v4 * 40 - 8;
        do {
            v6 = ((struct class_146568df0 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_14503e5c0(v6);
            }
            v7 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v5)) - 8)));
            if (v7 != NULL) {
                sub_14503e5c0(v7);
            }
            v5 = ((char *)(v5)) - 40;
            v4 = v4 - 1;
        } while (v4 != 0);
        v3 = (void *)this->f0x30_64;
    }
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, v3);
    v9 = (void *)this->f0x18_64;
    v10 = this->f0x20_64;
    if (v10 != 0) {
        v11 = ((char *)(v9)) + (v10 << 4) - 8;
        do {
            v12 = ((struct class_146568df0 *)(*(ptr_u *)v11));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_14503e5c0(v12);
            }
            v11 = ((char *)(v11)) - 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        v9 = (void *)this->f0x18_64;
    }
    v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13->vt->vf12__purecall(v13, v9);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v14->vt->vf12__purecall(v14, this);
    }
    return this;
}

void class_146632990::ctor()
{
    void *v1;
    struct s_1401824f0_32 *v2;
    struct s_1401824f0_34 *v3;

    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_146632990_vtbl *)((void *)&g_146632990));
    v2 = (struct s_1401824f0_32 *)this->f0x78_64;
    while (v2 != v1) {
        v3 = (struct s_1401824f0_34 *)v2->f0x18_64;
        *(ptr_u *)(v2->f0x10_64 + 24) = v3;
        v3->f0x10_64 = v2->f0x10_64;
        v2->f0x18_64 = 0xffffffffffffffff;
        v2->f0x10_64 = 0;
        v2->f0x30_64 = 0;
        VCALL(v2, 0)(v2, 1);
        v2 = (struct s_1401824f0_32 *)this->f0x78_64;
    }
    ((struct class_146632810 *)((struct class_146632810 *)this))->ctor(); return;
}

void class_146632810::ctor()
{
    void *v1;
    struct s_140182560_32 *v2, *v3;

    v1 = ((char *)((void *)this)) + 96;
    this->vt = ((struct class_146632810_vtbl *)((void *)&g_146632810));
    v2 = (struct s_140182560_32 *)this->f0x78_64;
    if (__builtin_expect(!!(v1 == v2), 1)) {
        ((struct class_1466327a0 *)((struct class_1466327a0 *)this))->ctor(); return;
    }
    for (;;) {
        v3 = (struct s_140182560_32 *)v2->f0x18_64;
        v2->f0x30_64 = 0;
        *(uint128_t *)(((char *)((void *)v2)) + 16) = 0;
        if (__builtin_expect(!!(v2->f0x20_64 != 0), 0)) {
            VCALL(v2, 3)(v2);
        }
        if (v1 == v3) break;
        v2 = v3;
    }
    ((struct class_1466327a0 *)((struct class_1466327a0 *)this))->ctor(); return;
}

struct class_146632810 *class_146632810::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146632810::vf1(uint64_t a2, uint64_t a3)
{
    struct s_140182600_38 *v1;
    struct s_140182600_39 *v2;
    uint32_t v3, v4, v6, v7, v8;
    uint64_t v5, v9, v10, v12, v15, v17, v18;
    struct s_140182600_32 *v11;
    struct s_140182600_33 *v13, *v22, *v29;
    uint8_t v14;
    void *v16, *v24, *v28;
    struct s_140182600_34 *v19;
    struct s_140182600_35 *v20;
    struct s_140182600_37 *v21;
    struct s_14503d720_0 *v23;
    struct s_140182600_36 *v25;
    struct s_14503d720_0 *v26;
    bool v27;
    uint64_t local_48;

    local_48 = a2;
    if (__builtin_expect(!!(((uint8_t)a3 & 0x20) != 0), 0)) {
        v1 = (struct s_140182600_38 *)this->f0x30_64;
        a3 = (uint32_t)a3;
        v2 = (struct s_140182600_39 *)sub_14503e0d0(((void *)(this->f0x28_64)));
        if (v1 == NULL) {
            v3 = 4;
            v4 = (uint32_t)v2->f0xa_16 & 0xc;
            v5 = v4 == 0 ? v3 : v4;
            this->vt->vf7(this, a2, v5);
        } else {
            v6 = (uint32_t)v1->f0x4a_16 & 0xc;
            if (v6 != 12) {
                v7 = v6;
                v8 = (uint32_t)v2->f0xa_16 & 0xc;
                v9 = v8 == 0 ? v7 : v8;
                this->vt->vf7(this, a2, v9);
            } else {
                v10 = 12;
                this->vt->vf7(this, a2, v10);
            }
        }
    }
    if (((uint32_t)a3 & 0x300) == 0) {
        return;
    }
    v11 = (struct s_140182600_32 *)sub_14503e0d0(((void *)(this->f0x28_64)));
    v12 = v11->f0x90_64;
    if (v12 == 0) {
        v13 = (struct s_140182600_33 *)this->f0x78_64;
        v14 = 0;
    } else {
        v13 = (struct s_140182600_33 *)this->f0x78_64;
        if (((uint8_t)v12 & 1) == 0) {
            v15 = 2 - (uint64_t)(v11->f0x98_64 == 0);
        } else {
            v15 = *(uint64_u *)((v12 & 0xfffffffffffffffe) + 8);
            if (v15 == 0) {
                v14 = 0;
                goto L_b23;
            }
        }
        v16 = ((char *)((void *)this)) + 96;
        v17 = 0;
        v14 = 0;
        do {
            v18 = v11->f0x90_64;
            v19 = ((struct s_140182600_34 *)(*(ptr_u *)((((uint8_t)v18 & 1) == 0 ? (uint64_t)&v11->f0x90_64 : (v18 & 0xfffffffffffffffe) + 16) + (v17 << 3))));
            v20 = (struct s_140182600_35 *)v19->f0x28_64;
            if ((void *)v20 == v13) {
                v13 = (struct s_140182600_33 *)v13->f0x18_64;
            } else {
                if (__builtin_expect(!!(v20 != NULL), 0)) {
                    v21 = (struct s_140182600_37 *)v20->f0x30_64;
                    if ((void *)v21 == this && v20->f0x10_64 != 0) {
                        do {
                            v22 = (struct s_140182600_33 *)v13->f0x18_64;
                            sub_140182870(v13);
                            v13 = v22;
                        } while (((v16 == v13) | ((void *)v13 == v20)) != 1);
                        v17 = (uint32_t)v17 - 1;
                        v13 = v22;
                        v14 = 1;
                        goto continue_b14;
                    }
                    if (v21 != NULL) {
                        sub_140182870(v20);
                        v23 = (struct s_14503d720_0 *)v21->f0x20_64;
                        if (v23 != NULL) {
                            sub_14503d720(v23, ((struct class_1466327a0 *)(v21)), 0x1000000);
                        }
                    }
                }
                v24 = (void *)sub_14503e0d0(v19);
                v25 = (struct s_140182600_36 *)VCALL(v24, 5)(v24, a2, this, v13->f0x10_64, v19, (uint16_t)(this->f0x48_32 + 1));
                if (v25 != NULL) {
                    v26 = (struct s_14503d720_0 *)v25->f0x20_64;
                    if (v26 != NULL) {
                        ((int32_t (*)(FD_ANYARGS))sub_14503d720)(v26, v25, 3,   &v25);
                    }
                }
                v14 = 1;
                if (v16 != v13) {
                    v27 = v13->f0x30_64 != (uint64_t)this;
                    v17 = v27 ? 0xffffffff : (uint32_t)v17;
                    v13 = (struct s_140182600_33 *)(v27 ? this->f0x78_64 : (uint64_t)v13);
                }
            }
        continue_b14:
            v17 = (uint32_t)v17 + 1;
        } while (v15 > v17);
    }
L_b23:
    v28 = ((char *)((void *)this)) + 96;
    if (v28 == v13) {
        if (__builtin_expect(!!((v14 & 1) == 0), 1)) {
            return;
        }
    } else {
        do {
            v29 = (struct s_140182600_33 *)v13->f0x18_64;
            sub_140182870(v13);
            v13 = v29;
        } while (v28 != v13);
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this)   != 0) {
        sub_14503d720(((struct s_1401845a0_35 *)(this->f0x20_64)), ((struct class_1466327a0 *)(this)), 0x1000000); return;
    }
    return;
}

uint64_t sub_140182870(struct s_140182870_0 *a1)
{
    uint64_t rdx;
    struct s_140182870_32 *v1;
    struct s_140182870_34 *v2;
    struct s_140182870_33 *v3;
    uint16_t v4;
    int8_t v5;

    v1 = (struct s_140182870_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_140182870_34 *)a1->f0x30_64;
        if (v2 != NULL) {
            v2->f0x40_64 = 0;
            v2->f0x4a_8 = v2->f0x4a_8 & 0xef;
            a1->f0x4a_8 = a1->f0x4a_8 & 0xdf;
        }
    } else {
        v3 = (struct s_140182870_33 *)a1->f0x18_64;
        v1->f0x18_64 = (uint64_t)v3;
        v3->f0x10_64 = a1->f0x10_64;
    }
    a1->f0x30_64 = 0;
    a1->f0x48_16 = 0;
    *(uint128_t *)&a1->f0x10_64 = 0;
    v4 = a1->f0x4a_16;
    if (((uint8_t)v4 & 0x40) == 0) {
        v5 = v4;
    } else {
        VCALL(a1, 5)(a1, rdx, 0);
        v5 = a1->f0x4a_16;
    }
    if (__builtin_expect(!!(v5 < 0), 0)) {
        VCALL(a1, 6)(a1, rdx, 0);
    }
    return VCALL(a1, 3)(a1);
}

void class_146632880::vf3()
{
    ((struct class_1466327a0 *)((struct class_1466327a0 *)this))->vf3();
    this->f0xa0_8 = 1;
    return;
}

void class_1466327a0::vf3()
{
    void *v1;

    this->f0x20_64 = 0;
    v1 = (void *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 3)(v1); return;
    }
    return;
}

void class_146632a00::vf5(void *a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = this->f0x4a_16;
    v2 = (v1 & 0xffffffbf) | a3;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        return;
    }
    this->f0x4a_16 = v2;
    sub_140183fc0(this, a2); return;
}

void class_146632810::vf3()
{
    void *v1;
    struct s_140182970_32 *v2;

    ((struct class_1466327a0 *)((struct class_1466327a0 *)this))->vf3();
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0x80000000;
    v1 = ((char *)((void *)this)) + 96;
    v2 = (struct s_140182970_32 *)this->f0x78_64;
    while (v1 != v2) {
        VCALL(v2, 3)(v2);
        v2 = (struct s_140182970_32 *)v2->f0x18_64;
    }
    return;
}

uint64_t class_14663fb60::vf5(void *a2, struct class_146632990 *a3, struct s_140183190_3 *a4, uint64_t a5, uint16_t a6)
{
    struct s_1401829c0_32 *v1;
    struct class_146632990 *v2;
    struct s_1401829c0_34 *v3;
    uint64_t v4;
    uint16_t v5, v12;
    uint32_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    struct class_14663bde0 *v18;
    struct s_1401829c0_35 *v19;
    uint32_t local_44;

    v1 = (struct s_1401829c0_32 *)a5;
    v2 = (struct class_146632990 *)v1->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = ((struct s_1400065c0_32 *)(*(ptr_u *)(((char *)(sub_14503e0d0(v1))) + 144)));
        v4 = VCALL(&v3->f0x10_64, 9)(((char *)((void *)v3)) + 16);
        v5 = this->f0xa_16;
        v6 = (uint32_t)v5 & 0x21;
        v7 = (uint32_t)((uint64_t)v5 << 1) & 0x40;
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            v8 = 4;
            v9 = *(uint16_u *)74;
            v10 = (uint32_t)v5 & 0xc;
            v11 = v10 == 0 ? v8 : v10;
        } else {
            v12 = a3->f0x4a_16;
            v13 = (uint32_t)v12 & 0xc;
            if (__builtin_expect(!!(v13 == 12), 0)) {
                v9 = v12;
                v11 = 12;
            } else {
                v14 = v13;
                v9 = v12;
                v15 = (uint32_t)v5 & 0xc;
                v11 = v15 == 0 ? v14 : v15;
            }
        }
        v16 = v6 | ((uint32_t)v5 & 0x200) | v7 | ((v9 & 0xc0) | v11);
        v17 = sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)this)) + 64)), 2) == 0 ? v16 : v16 | 0x80;
        if ((uint32_t)v4 != 1) {
            v18 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_44 = 71;
            v2 = (struct class_146632990 *)v18->vt->vf14__purecall(v18, a3, 160, &local_44);
            v19 = (struct s_1401829c0_35 *)a5;
            if (v2 == NULL) {
                return 0;
            }
            ((struct class_146632990 *)(v2))->ctor_2(v19, (uint16_t)v17);
        } else {
            v19 = (struct s_1401829c0_35 *)a5;
            v2 = (struct class_146632990 *)sub_140182b60(a2, a3, v3, 0, v17, ((uint64_t)(v19)), this->f0x98_32);
            if (v2 == NULL) {
                return 0;
            }
        }
        v19->f0x28_64 = (uint64_t)v2;
    }
    sub_140183190(((struct class_146632810 *)(v2)), a2, a3, a4, ((uint64_t)(this)), a6);
    return (uint64_t)v2;
}

struct s_140182b60_16 *sub_140182b60(void *a1, struct s_140182b60_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2;
    struct class_14663bde0 *v3;
    struct s_140182b60_16 *v4;
    void *v5, *v6, *v7;
    uint64_t local_38;
    uint8_t local_30[16];
    uint32_t local_1c;

    v1 = a7;
    v2 = a5;
    local_38 = 0;
    sub_140182d90(((struct s_140095400_0 *)(local_30)), a1, ((struct class_146632a00 *)(a2->f0x30_64)), a2->f0x4a_16, ((uint64_t)(a3)), a4, v2, ((uint64_t)(&local_38)), v1);
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_1c = 71;
    v4 = (struct s_140182b60_16 *)v3->vt->vf14__purecall(v3, a2, 224, &local_1c);
    if (v4 == NULL) {
        v5 = (void *)local_38;
    } else {
        ((struct class_146632a00 *)((struct class_146632a00 *)v4))->ctor_2(a6, ((struct s_140182c70_2 *)(local_30)), a4, v2);
        v5 = (void *)local_38;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            VCALL(v5, 1)(v5);
        }
        v6 = (void *)v4->f0xc8_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            VCALL(v6, 2)(v6);
        }
        v4->f0xc8_64 = (uint64_t)v5;
    }
    v7 = *(ptr_u *)local_30;
    VCALL(v7, 2)(v7, *(uint64_u *)&local_30[8]);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        VCALL(v5, 2)(v5);
    }
    return v4;
}

struct class_146632a00 *class_146632a00::ctor_2(uint64_t a2, struct s_140182c70_2 *a3, uint32_t a4, uint32_t a5)
{
    ((struct class_146632880 *)((struct class_146632880 *)this))->ctor_2(((void *)(a2)), a3, a5);
    this->vt = ((struct class_146632a00_vtbl *)((void *)&g_146632a00));
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_8 = *(uint32_u *)(a3->f0x0_64 + 8) == 2;
    this->f0xd4_32 = a4;
    return this;
}

struct class_146632880 *class_146632880::ctor_2(void *a2, struct s_140182c70_2 *a3, uint32_t a4)
{
    void *v1;
    uint64_t v2;

    ((struct class_1466327a0 *)((struct class_1466327a0 *)this))->ctor_2(a2, (uint16_t)a4);
    this->vt = ((struct class_146632880_vtbl *)((void *)&g_146632880));
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0;
    v1 = (void *)a3->f0x0_64;
    this->f0x88_64 = (uint64_t)v1;
    v2 = a3->f0x8_64;
    this->f0x90_64 = v2;
    VCALL(v1, 1)(v1, v2, a4);
    this->f0x98_64 = 0;
    this->f0xa8_64 = (uint64_t)this;
    this->f0xa0_8 = 0;
    this->f0xb0_64 = (uint64_t)&g_146d328f8;
    return this;
}

void sub_140182d40(uint64_t a1, struct s_14503e5b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14503e5b0(a2); return;
}

struct class_1466327a0 *class_1466327a0::ctor_2(void *a2, uint16_t a3)
{
    this->vt = ((struct class_1466327a0_vtbl *)((void *)&g_1466327a0));
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 58) = 0;
    this->f0x4a_16 = a3;
    this->f0x4c_32 = 0x7e0000;
    this->f0x50_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    return this;
}

void sub_140182d90(struct s_144585460_0 *a1, void *a2, struct s_140182d90_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint32_t v1, v2, v4, v5, v6, v9, v10, v12;
    struct s_140182d90_32 *v3;
    uint64_t v7, v13;
    uint8_t v8;
    void *v11;
    struct s_140183b70_0 *v14;
    struct s_14503e5c0_0 *v15;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = a7;
    v2 = a6;
    v3 = (struct s_140182d90_32 *)a5;
    v4 = (a4 | v1) & 0x200;
    v5 = v1 & 0xc;
    v6 = (v1 >> 4) & 8;
    v7 = v4;
    v8 = v4 >> 9;
    for (;;) {
        if (a3 == NULL || (uint16_t)v7 != 0) break;
        v9 = (uint32_t)a3->f0x4a_16 & 0x200;
        a3 = (struct s_140182d90_2 *)a3->f0x30_64;
        v7 = v9;
        v8 = v9 >> 9;
    }
    v10 = a9;
    v11 = (void *)a8;
    v12 = (((uint8_t)v1 & 0x40) == 0 ? (uint32_t)(v5 == 4) : 2) | v6;
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(&v3->f0x10_64, 10))(((char *)((void *)v3)) + 16, v2, v12, v7)   > 1), 0)) {
        sub_144585460(a1, ((char *)((void *)v3)) + 16, v8); return;
    }
    local_80 = (uint64_t)a1;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_140182fa0(((struct s_140095400_0 *)(local_80)), 0, v8); return;
    }
    v13 = VCALL(a2, 37)(a2);
    v14 = (struct s_140183b70_0 *)VCALL(a2, 27)(a2);
    sub_140182f60(((struct s_140182f60_0 *)(local_78)), 3);
    VCALL(&v3->f0x10_64, 11)(((char *)((void *)v3)) + 16, local_78, v2, 0, v12);
    v15 = (struct s_14503e5c0_0 *)sub_1401836d0(v14, ((struct s_1401836d0_1 *)(local_78)), v11, v13, v10);
    sub_140182fa0(((struct s_140095400_0 *)(local_80)), v15, v8);
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    return;
}

void *class_1466315c0::vf27()
{
    return ((char *)((void *)this)) + 536;
}

int32_t class_146632120::vf10(uint32_t a2)
{
    return *(uint32_u *)(this->f0x18_64 + (uint64_t)a2 * 20 + 8);
}

struct s_140182f60_0 *sub_140182f60(struct s_140182f60_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x4_64 = 4;
    a1->f0x10_64 = (uint64_t)&g_149e30008;
    a1->f0x18_16 = 0;
    a1->f0x1a_8 = 0;
    if (__builtin_expect(!!(a2 == 1), 0)) {
        a1->f0x4_32 = 1;
        a1->f0x10_64 = (uint64_t)&g_149e30020;
    }
    return a1;
}

struct s_140182fa0_0 *sub_140182fa0(struct s_140182fa0_0 *a1, void *a2, uint8_t a3)
{
    void *v1;

    v1 = a3 != 0 ? (void *)&g_149e30110 : (void *)&g_149e30100;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)a2;
    VCALL(v1, 1)(v1);
    return a1;
}

uint64_t class_146632120::vf11(struct s_140182fe0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_140182fe0_32 *v2;
    struct s_1401839c0_1 *v3;
    void *v4;
    uint8_t v5, v7;
    uint16_t v6;
    struct s_140182f60_0 *v8;
    uint8_t local_58[32];

    v1 = a3;
    v2 = (struct s_140182fe0_32 *)sub_1401830d0(((struct s_1401830d0_0 *)(((char *)((void *)this)) - 16)), a3, a4, 0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_1401839c0_1 *)v2->f0x18_64;
        if (v3 == NULL) {
            v5 = v2->f0x46_8;
            v4 = (void *)v2->f0x10_64;
            v6 = v2->f0x44_16;
            v7 = a5;
            v8 = (struct s_140182f60_0 *)sub_140183f90(((struct s_140183f90_0 *)(local_58)), ((void *)(VCALL(v4, 9)(v4, v3))), v6, v5);
            *(v256_u *)a2 = *(v256_u *)local_58;
            if ((v7 & 8) != 0) {
                if (*(uint32_u *)(this->f0x18_64 + v1 * 20 + 16) == 0) {
                    v8 = (struct s_140182f60_0 *)(v1 * 5);
                } else {
                    a2->f0x4_32 = 11;
                    a2->f0x10_64 = (uint64_t)&g_149e30218;
                    v8 = (struct s_140182f60_0 *)&g_149e30218;
                }
            }
        } else {
            v8 = (struct s_140182f60_0 *)sub_1401839c0(((struct s_1401839c0_0 *)(local_58)), v3);
            *(v256_u *)a2 = *(v256_u *)local_58;
            a2->f0x1a_8 = 1;
        }
    } else {
        v8 = (struct s_140182f60_0 *)sub_140182f60(((struct s_140182f60_0 *)(local_58)), 3);
        *(v256_u *)a2 = *(v256_u *)local_58;
    }
    return (uint64_t)v8;
}

void *sub_1401830d0(struct s_1401830d0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v7;
    void *v3, *v8;
    struct s_14503e5c0_0 *v4, *v6;
    struct s_14503e5c0_0 *v5;
    uint8_t local_40[40];

    v1 = a1->f0x28_64 + (uint64_t)a2 * 20;
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 != 0) {
        *(uint128_u *)&local_40[24] = 0;
        v3 = (void *)a1->f0x58_64;
        VCALL(v3, 5)(v3, v2, local_40);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)&local_40[24]));
        v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_40[32]));
        if (v5 != NULL) {
            sub_14503e5c0(v5);
            v6 = ((struct class_146568df0 *)(*(ptr_u *)&local_40[24]));
        } else {
            v6 = v4;
        }
        if (v6 == NULL) {
            return (void *)v4;
        }
    } else {
        v7 = *(uint32_u *)(a1->f0x40_64 + ((uint64_t)(a3 + *(uint32_u *)(v1 + 4)) << 2));
        if (v7 == 0) {
            return NULL;
        }
        *(uint64_u *)&local_40[8] = 0;
        v8 = (void *)a1->f0x58_64;
        VCALL(v8, 4)(v8, v7, local_40);
        v4 = ((struct class_146568df0 *)(*(ptr_u *)&local_40[8]));
        if (a4 != NULL) {
            *(uint32_u *)a4 = v7;
        }
        if (v4 == NULL) {
            return (void *)v4;
        }
        v6 = v4;
    }
    sub_14503e5c0(v6);
    return (void *)v4;
}

uint64_t sub_140183190(struct s_140183190_0 *a1, void *a2, struct s_140183190_2 *a3, struct s_140183190_3 *a4, uint64_t a5, uint16_t a6)
{
    struct s_140183190_32 *v1;
    uint16_t v2;
    struct s_140183190_2 *v3;
    struct s_140183190_0 *v4, *v5;
    uint32_t v6;
    uint64_t v7;

    v1 = (struct s_140183190_32 *)a5;
    v2 = a6;
    v3 = (struct s_140183190_2 *)a1->f0x30_64;
    if (v3 != a3 || (a4 == NULL) ^ (a3->f0x40_64 == (uint64_t)a1)) {
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_140182870(a1);
            if (v3->f0x20_64 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3, __noarg, __noarg, a4)   != 0) {
                    sub_14503d720(((struct s_1401845a0_35 *)(v3->f0x20_64)), ((struct class_1466327a0 *)(v3)), 0x1000000);
                }
            }
        }
        if (a4 != NULL) {
            a1->f0x10_64 = *(uint64_u *)(a4->f0x18_64 + 16);
            v4 = (struct s_140183190_0 *)a4->f0x18_64;
            a1->f0x18_64 = (uint64_t)v4;
            v4->f0x10_64 = (uint64_t)a1;
            a4->f0x18_64 = (uint64_t)a1;
        }
        if (v1 != NULL) {
            if (__builtin_expect(!!((v1->f0xa_8 & 0x20) != 0), 0)) {
                v5 = (struct s_140183190_0 *)a3->f0x40_64;
                if (__builtin_expect(!!(((v5 == a1) | (v5 == NULL)) == 0), 0)) {
                    sub_140182870(v5);
                }
                a3->f0x40_64 = (uint64_t)a1;
                a3->f0x4a_8 = a3->f0x4a_8 | 0x10;
                a1->f0x4a_8 = a1->f0x4a_8 | 0x20;
                VCALL(a1, 5)(a1, a2, 64);
            }
            v6 = (uint32_t)a3->f0x4a_16 & 0x80;
            v7 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)v1)) + 64)), 2)));
            VCALL(a1, 6)(a1, a2, v7 != 0 ? 128 : v6);
            VCALL(a1, 7)(a1, a2, (uint32_t)a3->f0x4a_16 & 0xc);
        }
        a1->f0x30_64 = (uint64_t)a3;
    }
    a1->f0x48_16 = v2;
    a1->f0x20_64 = a3->f0x20_64;
    return VCALL(a1, 2)(a1, a2, v1, (uint32_t)v2 + 1);
}

void class_146632a00::vf7(void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_140183340_32 *v3;

    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a3;
    } else {
        v3 = (struct s_140183340_32 *)sub_14503e0d0(((void *)(v1)));
        if (__builtin_expect(!!(a3 == 12), 0)) {
            v2 = 12;
        } else {
            v4 = (uint32_t)v3->f0xa_16 & 0xc;
            v2 = v4 != 0 ? v4 : a3;
        }
    }
    v5 = this->f0x4a_16;
    if ((v5 & 0xc) != v2) {
        this->f0x4a_16 = (v5 & 0xfffffff3) | v2;
        sub_140183fc0(this, a2); return;
    }
    return;
}

void class_146632a00::vf6(void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    v1 = this->f0x28_64;
    if (v1 == 0) {
        v2 = a3;
    } else {
        v2 = sub_14503e140(((struct s_140d46430_0 *)(((char *)(sub_14503e0d0(((void *)(v1))))) + 64)), 2) != 0 ? a3 | 0x80 : a3;
    }
    v3 = this->f0x4a_16;
    v4 = (v3 & 0xff7f) | v2;
    if (v4 != v3) {
        this->f0x4a_16 = v4;
        sub_140183fc0(this, a2); return;
    }
    return;
}

void class_146632a00::vf2(void *a2, struct class_14663fbb0 *a3, uint16_t a4)
{
    uint32_t v1, v2, v4;
    bool v3;
    uint64_t v5;

    v1 = this->f0x4a_16;
    v2 = (uint32_t)((v1 & 0xffffffbf) + ((uint64_t)(v1 & 0x20) << 1)) | ((uint32_t)*(uint16_u *)(this->f0x30_64 + 74) & 0xc0);
    v3 = a3 == NULL;
    if (v3) {
        v4 = v2;
    } else {
        v5 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)a3)) + 64)), 2)));
        v4 = ((uint32_t)a3->f0xa_16 & 0x200) | (v5 == 0 ? v2 : v2 | 0x80);
    }
    if (__builtin_expect(!!(v4 != v1), 0)) {
        this->f0x4a_16 = v4;
        sub_140183fc0(this, a2);
    }
    if (!v3) {
        sub_1401834d0(((struct class_1466327a0 *)(this)), a2, a3, a4, 1);
    }
    return;
}

uint64_t sub_1401834d0(struct s_1401834d0_0 *a1, void *a2, struct s_1401834d0_2 *a3, uint16_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v5, *v7;
    struct s_140182870_0 *v3;
    struct s_1401834d0_33 *v4;
    uint64_t v6;

    v1 = a5;
    if (__builtin_expect(!!((a3->f0xa_8 & 0x10) != 0), 1)) {
        v2 = ((char *)((void *)a3)) + 64;
        v3 = (struct s_140182870_0 *)sub_14503e140(((struct s_140d46430_0 *)(v2)), 4);
        v4 = ((struct s_14002eb40_36 *)(*(ptr_u *)(((char *)((void *)v3)) + 8)));
        if (v1 != 0) {
            v5 = (void *)sub_14503e0d0(v4);
            v3 = (struct s_140182870_0 *)VCALL(v5, 5)(v5, a2, a1, 0, v4, a4);
            return (uint64_t)v3;
        }
        v6 = a1->f0x40_64;
        if (((v4->f0x28_64 == v6) & (v6 != 0)) != 0) {
            return (uint64_t)v3;
        }
        v7 = (void *)sub_14503e0d0(v4);
        v3 = (struct s_140182870_0 *)VCALL(v7, 5)(v7, a2, a1, 0, v4, a4);
    } else {
        v3 = (struct s_140182870_0 *)a1->f0x40_64;
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v3 = (struct s_140182870_0 *)sub_140182870(v3);
    }
    if (a1->f0x20_64 == 0) {
        return (uint64_t)v3;
    }
    v3 = (struct s_140182870_0 *)VCALL(a1, 11)(a1);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    return sub_14503d720(((struct s_1401845a0_35 *)(a1->f0x20_64)), a1, 0x1000000);
}

uint64_t class_146632810::vf7(uint64_t a2, uint32_t a3)
{
    struct s_1401835d0_32 *v1;
    uint32_t v2, v3, v5;
    uint16_t v4;
    void *v6;
    struct s_1401835d0_33 *v7;
    uint64_t v8;

    v1 = (struct s_1401835d0_32 *)sub_14503e0d0(((void *)(this->f0x28_64)));
    if (a3 == 12) {
        v2 = 12;
    } else {
        v3 = (uint32_t)v1->f0xa_16 & 0xc;
        v2 = v3 == 0 ? a3 : v3;
    }
    v4 = this->f0x4a_16;
    if (((uint32_t)v4 & 0xc) != v2) {
        v5 = ((uint32_t)v4 & 0xfffffff3) | v2;
        this->f0x4a_16 = v5;
        v6 = ((char *)((void *)this)) + 96;
        v7 = (struct s_1401835d0_33 *)this->f0x78_64;
        v8 = v5;
        while (v6 != v7) {
            v8 = VCALL(v7, 7)(v7, a2, v2);
            v7 = (struct s_1401835d0_33 *)v7->f0x18_64;
        }
    } else {
        v8 = v4;
    }
    return v8;
}

uint64_t class_146632810::vf6(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v7;
    uint16_t v2;
    uint32_t v3, v4;
    void *v5;
    struct s_140183650_32 *v6;

    v1 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)(sub_14503e0d0(((void *)(this->f0x28_64))))) + 64)), 2)));
    v3 = v1 == 0 ? a3 : a3 | 0x80;
    v2 = this->f0x4a_16;
    if (((uint32_t)v2 & 0x80) != v3) {
        v4 = ((uint32_t)v2 & 0xff7f) | v3;
        this->f0x4a_16 = v4;
        v5 = ((char *)((void *)this)) + 96;
        v6 = (struct s_140183650_32 *)this->f0x78_64;
        v7 = v4;
        while (v5 != v6) {
            v7 = VCALL(v6, 6)(v6, a2, v3);
            v6 = (struct s_140183650_32 *)v6->f0x18_64;
        }
    } else {
        v7 = v2;
    }
    return v7;
}

void *sub_1401836d0(struct s_140183b70_0 *a1, struct s_1401836d0_1 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v2, v6, v13;
    uint64_t v3, v4, v7, v12, v18, v20;
    uint128_t v5;
    void *v8, *v15, *v16;
    struct s_1401836d0_32 *v9;
    struct s_14503e5b0_0 *v10;
    uint16_t v11, v17;
    uint8_t v14;
    bool v19;
    uint8_t local_60[41];

    v1 = a2->f0x0_32;
    if (v1 != 3) {
        v2 = v1 - 1;
        if (v2 > 5) {
            return NULL;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = a2->f0x10_64;
            *(uint64_u *)local_60 = 1;
            v4 = (uint64_t)local_60;
            v5 = 0;
            break;
        case 1:
            v7 = a2->f0x10_64;
            v6 = a2->f0x8_32;
            *(uint32_u *)local_60 = 2;
            *(uint32_u *)&local_60[4] = v6;
            *(uint32_u *)&local_60[8] = 0;
            *(uint128_u *)&local_60[16] = 0;
            *(uint64_u *)&local_60[32] = v7;
            v4 = (uint64_t)local_60;
            *(uint8_t *)(v4 + 40) = 0;
            v8 = (void *)sub_140183b70(a1, ((struct s_140183b70_1 *)(v4)));
            return v8;
        case 2:
            return NULL;
        case 3:
            v9 = (struct s_1401836d0_32 *)a2->f0x8_64;
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v10 = (struct s_14503e5b0_0 *)VCALL(v9, 21)(v9, a4);
                if (v10 != NULL) {
                    v11 = a2->f0x18_16;
                    v12 = a2->f0x10_64;
                    v13 = a2->f0x4_32;
                    *(uint32_u *)local_60 = v13;
                    *(uint32_u *)&local_60[4] = 0;
                    *(uint64_u *)&local_60[32] = v12;
                    *(uint8_t *)&local_60[40] = 0;
                    *(uint16_u *)&local_60[8] = v11;
                    *(uint16_u *)&local_60[10] = 0;
                    ((void (*)(FD_ANYARGS))sub_14503e5b0)(v10, (uint8_t)v13);
                    *(ptr_u *)&local_60[16] = v10;
                    v14 = a2->f0x1a_8 & 1;
                    *(uint64_u *)&local_60[24] = 0;
                    if (v14 != 0) {
                        *(uint8_t *)&local_60[40] = 1;
                    }
                    v8 = (void *)sub_140183b70(a1, ((struct s_140183b70_1 *)(local_60)));
                    sub_14503e5c0(v10);
                    return v8;
                }
            }
            v3 = a2->f0x10_64;
            *(uint64_u *)local_60 = 2;
            v4 = (uint64_t)local_60;
            v5 = 0;
            break;
        case 4:
            v15 = (void *)sub_1401851d0(((struct s_1401851d0_0 *)(a1)), ((struct s_1401851d0_1 *)(a2->f0x8_64)), a5);
            v16 = *(ptr_u *)a3;
            if (v16 != NULL) {
                VCALL(v16, 2)(v16, a3);
            }
            *(ptr_u *)a3 = v15;
            if (v15 == NULL) {
                return NULL;
            }
            v17 = a2->f0x18_16;
            v10 = (struct s_14503e5b0_0 *)VCALL(v15, 21)(v15, a4);
            v18 = a2->f0x10_64;
            *(uint32_u *)local_60 = a2->f0x4_32;
            *(uint32_u *)&local_60[4] = 0;
            *(uint64_u *)&local_60[32] = v18;
            *(uint16_u *)&local_60[8] = v17;
            *(uint16_u *)&local_60[10] = 0;
            v19 = v10 == NULL;
            if (!v19) {
                sub_14503e5b0(v10);
            }
            *(ptr_u *)&local_60[16] = v10;
            *(uint64_u *)&local_60[24] = 0;
            *(uint8_t *)&local_60[40] = 1;
            v8 = (void *)sub_140183b70(a1, ((struct s_140183b70_1 *)(local_60)));
            if (v19) {
                return v8;
            }
            sub_14503e5c0(v10);
            return v8;
        case 5:
            goto L_1401836e5;
        default:
            __unreachable();
        }
        *(uint32_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 16) = v5;
        *(uint64_u *)(v4 + 32) = v3;
        *(uint8_t *)(v4 + 40) = 0;
        v8 = (void *)sub_140183b70(a1, ((struct s_140183b70_1 *)(v4)));
        return v8;
    }
L_1401836e5:
    v20 = a2->f0x10_64;
    *(uint32_u *)local_60 = a2->f0x4_32;
    *(uint64_u *)&local_60[4] = 0;
    *(uint128_u *)&local_60[16] = 0;
    *(uint64_u *)&local_60[32] = v20;
    *(uint8_t *)&local_60[40] = 0;
    if (v1 == 6) {
        *(uint32_u *)&local_60[4] = a2->f0x8_32;
    }
    v4 = (uint64_t)local_60;
    v8 = (void *)sub_140183b70(a1, ((struct s_140183b70_1 *)(v4)));
    return v8;
}

void sub_140183930(struct s_140183930_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    VCALL(a1, 0)(a1, 1); return;
}

uint64_t class_14674aa20::vf21(struct s_140f94dd0_33 *a2)
{
    if (this->f0x10_64 == 0 || *(uint32_u *)(this->f0x10_64 + 64) != 5) {
        return this->f0x10_64;
    }
    return ((uint64_t)(sub_14455ab70(a2)));
}

struct class_146632990 *class_146632990::ctor_2(void *a2, uint16_t a3)
{
    void *v1;

    ((struct class_1466327a0 *)((struct class_1466327a0 *)this))->ctor_2(a2, a3);
    v1 = ((char *)((void *)this)) + 96;
    this->f0x70_64 = (uint64_t)v1;
    this->f0x78_64 = (uint64_t)v1;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0x80000000;
    this->vt = ((struct class_146632990_vtbl *)((void *)&g_146632990));
    return this;
}

struct s_1401839c0_0 *sub_1401839c0(struct s_1401839c0_0 *a1, struct s_1401839c0_1 *a2)
{
    a1->f0x0_64 = 0x600000005;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)&g_149e30008;
    a1->f0x18_8 = (uint8_t)sub_140183a00(a2->f0x18_32);
    a1->f0x19_16 = 1;
    return a1;
}

int32_t sub_140183a00(uint32_t a1)
{
    return a1 != 1 ? (uint32_t)(a1 != 2) : 2;
}

uint64_t class_146632810::vf2(uint64_t a2, struct s_140150db0_32 *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    ((struct class_1466327a0 *)((struct class_1466327a0 *)this))->vf2(((void *)(a2)), ((struct class_14663fbb0 *)(a3)), a4);
    v1 = 0;
    v2 = *(uint64_u *)(this->f0x78_64 + 16);
    for (;;) {
        v3 = a3->f0x90_64;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v4 = 0;
        } else if (((uint8_t)v3 & 1) != 0) {
            v4 = *(uint64_u *)((v3 & 0xfffffffffffffffe) + 8);
        } else {
            v4 = 2 - (uint64_t)(a3->f0x98_64 == 0);
        }
        if (v1 >= v4) {
            return v3;
        }
        v5 = *(uint64_u *)((((uint8_t)v3 & 1) == 0 ? (uint64_t)&a3->f0x90_64 : (v3 & 0xfffffffffffffffe) + 16) + (v1 << 3));
        v6 = (void *)sub_14503e0d0(((void *)(v5)));
        VCALL(v6, 5)(v6, a2, this, v2, v5, (uint16_t)a4,   &v2);
        v1 = v1 + 1;
    }
}

uint64_t class_1466327a0::vf2(void *a2, struct class_14663fbb0 *a3, uint16_t a4)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_140183ae0_32 *v4;

    v1 = this->f0x4a_16;
    v2 = (v1 & 0xffffffbf) + ((uint64_t)(v1 & 0x20) << 1);
    v3 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)((void *)a3)) + 64)), 2)));
    v5 = v3 == 0 ? v2 : v2 | 0x80;
    v4 = (struct s_140183ae0_32 *)this->f0x30_64;
    if (v4 == NULL) {
        v6 = v5;
    } else {
        v6 = v5 | ((uint32_t)v4->f0x4a_16 & 0xc0);
    }
    this->f0x4a_16 = v6 | ((uint32_t)a3->f0xa_16 & 0x200);
    return sub_1401834d0(this, a2, a3, a4, 1);
}

uint64_t sub_140183b70(struct s_140183b70_0 *a1, struct s_140183b70_1 *a2)
{
    struct s_140183b70_32 *v1, *v31;
    uint8_t v2, v3, v4, v9;
    uint32_t v5, v6, v16, v17;
    struct s_140183b70_33 *v7;
    uint64_t v8, v10, v23, v30, v32, v33, v34, v35, v36, v37, v40, v42, v44, v45;
    uint64_t v11, v15, v18;
    void *v12, *v14, *v21, *v22, *v24, *v25, *v38, *v39, *v41, *v43, *v46;
    struct s_140183b70_34 *v13;
    struct s_140183b70_35 *v19;
    struct s_140183b70_36 *v20;
    struct s_14503e5b0_0 *v26;
    struct s_14503e5c0_0 *v27;
    struct s_14503e5b0_0 *v28;
    struct s_14503e5c0_0 *v29;
    uint8_t local_6a;
    uint8_t local_69;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_140183b70_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = a2->f0x9_8;
        v4 = a2->f0xa_8;
        v3 = a2->f0x8_8;
        v6 = a2->f0x4_32;
        v5 = a2->f0x0_32;
        v7 = (struct s_140183b70_33 *)a2->f0x20_64;
        v8 = a2->f0x18_64;
        local_69 = v3;
        local_6a = v4;
        v9 = a2->f0xb_8;
        local_48 = v9;
        v10 = a2->f0x10_64;
        v11 = ((v10 >> 2) ^ v8 ^ v7->f0x0_32 ^ (v5 ^ v6 ^ (((uint32_t)(uint8_t)(v9 * 3 + v4) << 4) ^ ((uint32_t)(uint8_t)(v2 * 3 + v3) << 2)))) & v1->f0x8_64;
        v12 = ((char *)((void *)v1)) + v11 * 24;
        v13 = ((struct s_140183b70_34 *)(((char *)(v12)) + 16));
        if (__builtin_expect(!!(v13->f0x0_64 != -2 && *(uint64_u *)(((char *)(v12)) + 24) == (uint64_t)v11), 0)) {
            v14 = ((char *)((void *)v1)) + 16;
            v15 = v11;
            v16 = v5;
            v17 = v6;
            v18 = v11;
            for (;;) {
                if (v15 == v11) {
                    v19 = (struct s_140183b70_35 *)v13->f0x10_64;
                    if (v19->f0x10_32 == v16) {
                        if (v19->f0x14_32 == v17 && v19->f0x18_8 == v3 && v19->f0x19_8 == v2 && v19->f0x1a_8 == v4 && v19->f0x1b_8 == v9 && v19->f0x20_64 == v10) {
                            if (v19->f0x28_64 == v8) {
                                v20 = (struct s_140183b70_36 *)v19->f0x30_64;
                                if ((void *)v20 != v7) {
                                    v21 = (void *)v20->f0x8_64;
                                    v22 = (void *)v7->f0x8_64;
                                    local_50 = (uint64_t)a1;
                                    local_58 = (uint64_t)a2;
                                    local_64 = v16;
                                    local_68 = v17;
                                    local_60 = v2;
                                    v23 = sub_144559470(v21, v22);
                                    v17 = v17;
                                    v16 = v16;
                                    if ((uint8_t)v23 == 0) goto L_b15;
                                }
                                if (v19->f0x38_8 == a2->f0x28_8) {
                                    if (v18 < 0) break;
                                    v24 = *(ptr_u *)(((char *)(v14)) + v18 * 24 + 16);
                                    sub_14503e5b0(((struct class_146568df0 *)(v24)));
                                    return (uint64_t)v24;
                                }
                            }
                        }
                    }
                }
            L_b15:
                v18 = v13->f0x0_64;
                if (v18 == -1) break;
                v13 = ((struct s_140183b70_34 *)(((char *)(v14)) + v18 * 24));
                v15 = *(uint64_u *)(((char *)((void *)v13)) + 8);
            }
        }
    }
    v25 = (void *)a1->f0x10_64;
    v24 = (void *)VCALL(v25, 10)(v25, 72, 0);
    if (v24 == NULL) {
        return 0;
    }
    *(uint32_u *)(((char *)(v24)) + 8) = 1;
    *(ptr_u *)v24 = (void *)&g_146631ef0;
    *(uint32_u *)(((char *)(v24)) + 16) = a2->f0x0_32;
    *(uint32_u *)(((char *)(v24)) + 20) = a2->f0x4_32;
    *(uint32_u *)(((char *)(v24)) + 24) = 0;
    *(uint128_u *)(((char *)(v24)) + 32) = 0;
    *(uint64_u *)(((char *)(v24)) + 48) = a2->f0x20_64;
    *(uint8_t *)(((char *)(v24)) + 56) = a2->f0x28_8;
    *(uint16_u *)(((char *)(v24)) + 24) = a2->f0x8_16;
    *(uint16_u *)(((char *)(v24)) + 26) = a2->f0xa_16;
    v26 = (struct s_14503e5b0_0 *)a2->f0x10_64;
    if (v26 != NULL) {
        sub_14503e5b0(v26);
        v27 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v24)) + 32)));
        if (v27 != NULL) {
            sub_14503e5c0(v27);
        }
    }
    *(uint64_u *)(((char *)(v24)) + 32) = a2->f0x10_64;
    v28 = (struct s_14503e5b0_0 *)a2->f0x18_64;
    if (v28 != NULL) {
        sub_14503e5b0(v28);
    }
    v29 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v24)) + 40)));
    if (v29 != NULL) {
        sub_14503e5c0(v29);
    }
    v30 = a2->f0x18_64;
    *(uint64_u *)(((char *)(v24)) + 40) = v30;
    *(uint64_u *)(((char *)(v24)) + 64) = 0;
    v31 = (struct s_140183b70_32 *)a1->f0x18_64;
    v32 = (*(uint64_u *)(((char *)(v24)) + 32) >> 2) ^ v30 ^ *(uint32_u *)*(uint64_u *)(((char *)(v24)) + 48) ^ (((uint32_t)(uint8_t)(*(uint8_t *)(((char *)(v24)) + 27) * 3 + *(uint8_t *)(((char *)(v24)) + 26)) << 4) ^ (((uint32_t)(uint8_t)(*(uint8_t *)(((char *)(v24)) + 25) * 3 + *(uint8_t *)(((char *)(v24)) + 24)) << 2) ^ (*(uint32_u *)(((char *)(v24)) + 20) ^ *(uint32_u *)(((char *)(v24)) + 16))));
    if (v31 == NULL) {
        v33 = 8;
        sub_140187110(((char *)((void *)a1)) + 24, ((char *)((void *)a1)) + 24, ((void *)(v33)));
        v31 = (struct s_140183b70_32 *)a1->f0x18_64;
        v34 = v31->f0x0_64;
        v35 = v31->f0x8_64;
    } else {
        v34 = v31->f0x0_64;
        v35 = v31->f0x8_64;
        if (v34 * 5 > (v35 << 2) + 4) {
            v36 = (v35 + 1) << 1;
            sub_140187110(((char *)((void *)a1)) + 24, ((char *)((void *)a1)) + 24, ((void *)(v36)));
            v31 = (struct s_140183b70_32 *)a1->f0x18_64;
            v34 = v31->f0x0_64;
            v35 = v31->f0x8_64;
        }
    }
    v37 = v32 & v35;
    v31->f0x0_64 = v34 + 1;
    v38 = ((char *)((void *)v31)) + v37 * 24;
    v39 = ((char *)(v38)) + 16;
    v40 = *(uint64_u *)v39;
    if (v40 == -2) {
        *(uint64_u *)v39 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v38)) + 32) = v24;
    } else {
        v41 = ((char *)((void *)v31)) + 16;
        v42 = v37;
        do {
            v42 = (v42 + 1) & v35;
            v43 = ((char *)(v41)) + v42 * 24;
        } while (*(uint64_u *)v43 != -2);
        v44 = *(uint64_u *)(((char *)(v38)) + 24);
        if (v44 != v37) {
            v45 = v44;
            do {
                v46 = ((char *)(v41)) + v45 * 24;
                v45 = *(uint64_u *)v46;
            } while (v45 != v37);
            *(uint64_u *)v43 = v40;
            *(uint64_u *)(((char *)(v43)) + 8) = v44;
            *(uint64_u *)(((char *)(v43)) + 16) = *(uint64_u *)(((char *)(v38)) + 32);
            *(uint64_u *)v46 = v42;
            v42 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v43 = v40;
            *(uint64_u *)(((char *)(v43)) + 8) = v37;
            *(uint64_u *)(((char *)(v43)) + 16) = *(uint64_u *)(((char *)(v38)) + 32);
        }
        *(ptr_u *)(((char *)(v38)) + 32) = v24;
        *(uint64_u *)v39 = v42;
    }
    *(uint64_u *)(((char *)(v38)) + 24) = v37;
    *(ptr_u *)(((char *)(v24)) + 64) = a1;
    return (uint64_t)v24;
}

struct class_1466314b0 *class_1466314b0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

struct s_140183f90_0 *sub_140183f90(struct s_140183f90_0 *a1, void *a2, uint16_t a3, uint8_t a4)
{
    a1->f0x0_64 = 0x600000004;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)&g_149e30008;
    a1->f0x18_16 = a3;
    a1->f0x1a_8 = a4;
    return a1;
}

void sub_140183fc0(struct s_140183fc0_0 *a1, void *a2)
{
    struct s_140181f60_0 *v1, *v3, *v4;
    void *v2, *v9, *v12;
    struct s_140183fc0_0 *v5, *v10, *v18;
    uint32_t v6, v8;
    uint16_t v7;
    uint64_t v11, v15;
    struct s_140183fc0_34 *v13, *v14;
    struct s_1402b8500_0 *v16;
    struct s_145183560_0 *v17;
    uint8_t local_48[16];

    v1 = (struct s_140181f60_0 *)a1->f0x98_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)a1)) + 112;
        sub_14503e5b0(v1);
        v3 = (struct s_140181f60_0 *)a1->f0x98_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v2)));
        sub_14503e5c0(v3);
        v4 = (struct s_140181f60_0 *)a1->f0x98_64;
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
    }
    a1->f0x98_64 = 0;
    a1->f0x82_16 = 0;
    if (__builtin_expect(!!(a1->f0x28_64 != 0), 1)) {
        v5 = a1;
    } else {
        v5 = (struct s_140183fc0_0 *)a1->f0x30_64;
    }
    v6 = *(uint32_u *)(((char *)(sub_14503e0d0(((void *)(v5->f0x28_64))))) + 152);
    v7 = a1->f0x4a_16;
    v8 = a1->f0xd4_32;
    v9 = ((char *)((void *)a1)) + 200;
    if (a1->f0x28_64 != 0) {
        v10 = a1;
    } else {
        v10 = (struct s_140183fc0_0 *)a1->f0x30_64;
    }
    v11 = *(uint64_u *)(((char *)(sub_14503e0d0(((void *)(v10->f0x28_64))))) + 144);
    sub_140182d90(((struct s_140095400_0 *)(local_48)), a2, ((struct class_146632a00 *)(a1->f0x30_64)), a1->f0x4a_16, v11, v8, v7, ((uint64_t)(v9)), v6);
    v12 = *(ptr_u *)local_48;
    VCALL(v12, 1)(v12, *(uint64_u *)&local_48[8]);
    v13 = (struct s_140183fc0_34 *)a1->f0x88_64;
    VCALL(v13, 2)(v13, a1->f0x90_64);
    v14 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_48));
    a1->f0x88_64 = (uint64_t)v14;
    v15 = *(uint64_u *)&local_48[8];
    a1->f0x90_64 = v15;
    VCALL(v14, 2)(v14, v15);
    v16 = (struct s_1402b8500_0 *)a1->f0xc0_64;
    a1->f0xd0_8 = *(uint32_u *)(a1->f0x88_64 + 8) == 2;
    if (v16 != NULL) {
        sub_1402b8500(v16);
    }
    a1->f0xc0_64 = 0;
    v17 = (struct s_145183560_0 *)a1->f0x20_64;
    if (v17 != NULL) {
        v18 = (struct s_140183fc0_0 *)a1->f0x30_64;
        if (v18 != NULL) {
            sub_145183560(v17, ((struct class_146634390 *)(v18)), 0x1000001);
        }
    }
    return;
}

void class_1466314b0::dtor()
{
    struct s_140184160_32 *v1;
    struct s_14503e5c0_0 *v2;

    this->vt = ((struct class_1466314b0_vtbl *)((void *)&g_1466314b0));
    v1 = (struct s_140184160_32 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_1401850f0(((struct s_14001b020_1 *)(v1->f0x20_64)), this);
    }
    v2 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14503e5c0(v2);
    }
    ((struct class_14674aa20 *)((struct class_14674aa20 *)this))->dtor(); return;
}

void class_14674aa20::dtor()
{
    uint64_t v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14674aa20_vtbl *)((void *)&g_14674aa20));
    sub_1401841f0(this);
    v1 = this->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}

void sub_1401841f0(struct class_14674aa20 *a1)
{
    struct s_1401841f0_32 *v1;

    v1 = (struct s_1401841f0_32 *)atomic_xchg64((uint64_t)&a1->f0x10_64, 0);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 8)(v1);
    sub_14503e5c0(v1); return;
}

uint64_t sub_140184220(struct s_140184220_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x28_64 + 24);
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    a1->f0x30_64 = 0;
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

uint64_t sub_140184250(struct s_140184250_0 *a1, uint64_t a2, struct s_140184250_2 *a3, struct s_140183190_3 *a4, uint64_t a5, uint16_t a6)
{
    struct s_140184250_32 *v1;
    struct class_146632810 *v2;
    uint16_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v11;
    struct class_14663bde0 *v10;
    void *v12;
    uint32_t local_44;

    v1 = (struct s_140184250_32 *)a5;
    v2 = (struct class_146632810 *)v1->f0x28_64;
    if (v2 == NULL) {
        v3 = a1->f0xa_16;
        if (a3 == NULL) {
            v4 = 4;
            v5 = (uint32_t)v3 & 0xc;
            v6 = v5 == 0 ? v4 : v5;
        } else {
            v7 = (uint32_t)a3->f0x4a_16 & 0xc;
            if (v7 == 12) {
                v6 = 12;
            } else {
                v8 = v7;
                v9 = (uint32_t)v3 & 0xc;
                v6 = v9 == 0 ? v8 : v9;
            }
        }
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 71;
        v2 = (struct class_146632810 *)v10->vt->vf14__purecall(v10, a3, 160, &local_44);
        if (v2 == NULL) {
            v1->f0x28_64 = 0;
            return 0;
        }
        v11 = v6 | ((uint32_t)v3 & 1);
        ((struct class_1466327a0 *)((struct class_1466327a0 *)v2))->ctor_2(v1, (uint16_t)(((uint32_t)v3 & 0x200) | (((uint8_t)v3 & 0x20) == 0 ? v11 : v11 + 96)));
        v12 = ((char *)((void *)v2)) + 96;
        v2->vt = ((struct class_146632810_vtbl *)((void *)&g_146632810));
        v2->f0x70_64 = (uint64_t)v12;
        v2->f0x78_64 = (uint64_t)v12;
        *(uint128_u *)(((char *)((void *)v2)) + 128) = 0;
        v2->f0x90_32 = 0x80000000;
        v1->f0x28_64 = (uint64_t)v2;
    }
    sub_140183190(v2, ((void *)(a2)), a3, a4, ((uint64_t)(a1)), a6);
    return (uint64_t)v2;
}

int8_t class_146630ee0::vf3(uint64_t a2, struct s_140007210_32 *a3)
{
    struct s_140181f60_0 *v1, *v3, *v4;
    void *v2, *v5, *v6, *v7;
    uint64_t v8;
    uint8_t local_30[16];

    v1 = (struct s_140181f60_0 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 24;
        sub_14503e5b0(v1);
        v3 = (struct s_140181f60_0 *)this->f0x40_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v2)));
        sub_14503e5c0(v3);
        v4 = (struct s_140181f60_0 *)this->f0x40_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_14503e5c0(v4);
        }
    }
    this->f0x40_64 = 0;
    this->f0x2a_16 = 0;
    sub_140184450(((struct s_140045f20_0 *)(local_30)), 10, a3->f0x8_64);
    v5 = *(ptr_u *)local_30;
    VCALL(v5, 1)(v5, *(uint64_u *)&local_30[8]);
    v6 = (void *)this->f0x30_64;
    VCALL(v6, 2)(v6, this->f0x38_64);
    v7 = *(ptr_u *)local_30;
    this->f0x30_64 = (uint64_t)v7;
    v8 = *(uint64_u *)&local_30[8];
    this->f0x38_64 = v8;
    VCALL(v7, 2)(v7, v8);
    return 1;
}

struct s_140184450_0 *sub_140184450(struct s_140184450_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140184450_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != 10), 1)) {
        a1->f0x0_64 = (uint64_t)&g_149e301c0;
        a1->f0x8_64 = 0;
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149e301c0));
        v2 = (uint64_t)&g_149e301c0;
        a3 = 0;
    } else {
        a1->f0x0_64 = (uint64_t)&g_149e301b0;
        a1->f0x8_64 = a3;
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149e301b0));
        v2 = (uint64_t)&g_149e301b0;
    }
    ((fn_t)v1->f0x8_64)(v2, a3);
    return a1;
}

int8_t class_146630f10::vf3(uint64_t a2, struct s_140007210_32 *a3)
{
    struct s_140181f60_0 *v1, *v3, *v4;
    void *v2, *v5, *v6, *v7;
    uint64_t v8;
    uint8_t local_30[16];

    v1 = (struct s_140181f60_0 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 24;
        sub_14503e5b0(v1);
        v3 = (struct s_140181f60_0 *)this->f0x40_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v2)));
        sub_14503e5c0(v3);
        v4 = (struct s_140181f60_0 *)this->f0x40_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_14503e5c0(v4);
        }
    }
    this->f0x40_64 = 0;
    this->f0x2a_16 = 0;
    sub_140184550(((struct s_140045f20_0 *)(local_30)), 12, a3->f0x8_64);
    v5 = *(ptr_u *)local_30;
    VCALL(v5, 1)(v5, *(uint64_u *)&local_30[8]);
    v6 = (void *)this->f0x30_64;
    VCALL(v6, 2)(v6, this->f0x38_64);
    v7 = *(ptr_u *)local_30;
    this->f0x30_64 = (uint64_t)v7;
    v8 = *(uint64_u *)&local_30[8];
    this->f0x38_64 = v8;
    VCALL(v7, 2)(v7, v8);
    return 1;
}

struct s_140184550_0 *sub_140184550(struct s_140184550_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140184550_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 != 12), 1)) {
        a1->f0x0_64 = (uint64_t)&g_149e301e0;
        a1->f0x8_64 = 0;
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149e301e0));
        v2 = (uint64_t)&g_149e301e0;
        a3 = 0;
    } else {
        a1->f0x0_64 = (uint64_t)&g_149e301d0;
        a1->f0x8_64 = a3;
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)&g_149e301d0));
        v2 = (uint64_t)&g_149e301d0;
    }
    ((fn_t)v1->f0x8_64)(v2, a3);
    return a1;
}

int32_t sub_1401845a0(struct s_1401845a0_0 *a1, void *a2, struct s_1401845a0_2 *a3)
{
    uint64_t rbx;
    struct s_1401845a0_32 *v1;
    struct s_1401845a0_33 *v2;
    uint128_t v3, v4, v5, v12, v13, v15, v16, v17;
    uint32_t v6;
    struct s_1401845a0_0 *v7;
    uint16_t v8;
    uint64_t v9, v11;
    void *v10;
    struct s_1401845a0_36 *v14;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1401845a0_32 *)a3->f0x40_64;
    v2 = (struct s_1401845a0_33 *)sub_14503e0d0(((void *)(v1->f0x28_64)));
    v3 = v2->f0x88_64;
    v4 = v_fcmp_ugt32x4(v3, (uint128_t)v2->f0x80_64);
    v5 = ~v_shuffle32x4(v4, v4, 0, 0, 5, 5) & v_eq32x4(v3, v3) & u128(0x8000000000000000, 0x8000000000000000);
    v6 = (rbx & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        return v6;
    }
    if ((v2->f0xb_8 & 2) == 0) {
        v7 = a1;
        do {
            v8 = *(uint16_u *)(((char *)(sub_14503e0d0(((void *)(v7->f0x28_64))))) + 10);
            v7 = (struct s_1401845a0_0 *)v7->f0x30_64;
        } while (v7 != NULL && ((uint32_t)v8 & 0x200) == 0);
        if (!((v8 >> 9) & 1)) {
            v9 = ((uint64_t)(sub_14503e0d0(((void *)(a3->f0x28_64)))));
            *(v256_u *)local_a8 = *(v256_u *)sub_144e3bfa0(v2);
            v10 = (void *)v1->f0x30_64;
            if (v10 != a1) {
                if (__builtin_expect(!!(v10 != a3), 0)) {
                    sub_14456a050(v1, ((struct s_14012ea30_0 *)(local_a8)));
                    sub_14538eaf0(((struct s_140185980_3 *)(&local_58)));
                    sub_14456a050(a1, ((struct s_14012ea30_0 *)(&local_58)));
                    v11 = (uint64_t)&local_58;
                } else {
                    v11 = ((uint64_t)(sub_144e3bfa0(((void *)(v9)))));
                }
                sub_14503e1d0(local_a8, ((struct s_140184d90_1 *)(v11)));
            }
            v12 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            v13 = *(uint128_t *)local_a8;
            local_78 = *(uint128_t *)&local_a8[16];
            local_68 = v13;
            local_88 = v12;
            sub_145183200(&local_68, &local_78, &local_58, &local_88);
            *(uint128_t *)a2 = local_58;
            return v6;
        }
    }
    v14 = (struct s_1401845a0_36 *)sub_14503e0d0(((void *)(*(uint64_u *)(a1->f0x20_64 + 40))));
    if (__builtin_expect(!!(((uint8_t)~v14->f0xc8_32 & 0x10) != 0), 0)) {
        v15 = v_sitof32x4((uint128_t)v14->f0xb0_64);
        v16 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v17 = v_sitof32x4((uint128_t)v14->f0xb0_64);
        v15 = v_shuffle32x4(v17, v17, 1, 0, 6, 7);
        v16 = u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint128_t *)a2 = insert128(v_fmul32x4(v15 & v16, u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint64_t)v15, 64, 64);
    return v6;
}

uint64_t class_1466314b0::vf21(void *a2)
{
    struct s_140184770_33 *v1;
    void *v2, *v3;
    uint64_t v4, v5;

    if (__builtin_expect(!!(this->f0x10_64 != 0), 0)) {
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
    if (a2 == NULL) {
        return 0;
    }
    this->f0x10_64 = 0;
    v3 = ((char *)((void *)this)) + 56;
    v4 = this->vt->vf4__purecall(this);
    v5 = VCALL(a2, 2)(a2, (uint32_t)v4, 1, v3, 1, this, 0, &g_14678d1bb);
    sub_140a22250(((struct class_146630ff0 *)(this)), ((void *)(v5)));
    return v5;
}

struct class_1461a57f0 *class_1461a57f0::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    ((struct class_14674aa20 *)((struct class_14674aa20 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_146632990::vf2(void *a2, struct class_14663fbb0 *a3, uint32_t a4)
{
    struct s_140184850_32 *v1;
    uint64_t v2, v10;
    struct s_140184850_33 *v3;
    void *v4;
    uint32_t v5, v7, v8, v11;
    struct s_140182b60_16 *v6, *v9;

    ((struct class_1466327a0 *)((struct class_1466327a0 *)this))->vf2(a2, a3, a4);
    v1 = (struct s_140184850_32 *)a3->f0x90_64;
    v2 = VCALL(&v1->f0x10_64, 9)(((char *)((void *)v1)) + 16);
    v3 = (struct s_140184850_33 *)this->f0x78_64;
    v4 = ((char *)((void *)this)) + 96;
    if (__builtin_expect(!!(v3 != v4), 0)) {
        do {
            sub_140186160(((struct s_140186160_0 *)(v3)), this->f0x20_64, (uint16_t)a4);
            v3 = (struct s_140184850_33 *)v3->f0x18_64;
        } while (v4 != v3);
    } else {
        if ((uint32_t)v2 == 0) {
            return v2;
        }
        v5 = 0;
        v6 = (struct s_140182b60_16 *)v3->f0x10_64;
        do {
            v7 = ((uint32_t)this->f0x4a_16 & 0xc) + 1;
            v8 = *(uint32_u *)(((char *)(sub_14503e0d0(((void *)(this->f0x28_64))))) + 152);
            v9 = (struct s_140182b60_16 *)sub_140182b60(a2, this, v1, v5, v7, 0, v8);
            if (v9 != NULL) {
                v10 = sub_140183190(((struct class_146632810 *)(v9)), a2, this, ((struct s_140183190_3 *)(v6)), 0, (uint16_t)a4);
                v6 = v9;
                v9 = (struct s_140182b60_16 *)v10;
            }
            v11 = v5 + 1;
            v5 = v11;
        } while ((uint32_t)v2 != v5);
        v2 = (uint64_t)v9;
    }
    return v2;
}

uint64_t class_146632a00::vf14(struct s_145183620_1 *a2)
{
    struct s_140184940_32 *v1, *v3;
    uint64_t v2, v5, v6;
    uint16_t v4;
    struct s_140184940_33 *v7;
    uint8_t v8;
    struct class_146632a00 *v9, *v11, *v14, *v16;
    void *v10, *v17;
    uint32_t v12;
    uint128_t v13;
    struct s_140184940_36 *v15;
    uint8_t local_a8[32];
    uint8_t local_88[64];

    if (this->f0x20_64 == 0) {
        v1 = (struct s_140184940_32 *)this->f0xc0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x18_64;
        }
        return v2;
    }
    v3 = (struct s_140184940_32 *)this->f0xc0_64;
    if (v3 != NULL && v3->f0x18_64 != 0) {
        v1 = (struct s_140184940_32 *)this->f0xc0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x18_64;
        }
        return v2;
    }
    v4 = this->f0x4a_16;
    v5 = ((uint8_t)v4 & 0x40) == 0 ? (uint32_t)(((uint32_t)v4 & 0xc) == 4) : 2;
    v6 = ((uint32_t)v4 >> 7) & 1;
    v7 = ((struct s_1400f62e0_34 *)(*(ptr_u *)this->f0xb0_64));
    v8 = v7->f0xf_8;
    if (__builtin_expect(!!((v8 & 0x10) != 0), 0)) {
        sub_1445578a0(((struct s_140707b20_0 *)(this)), local_88);
        if (this->f0x28_64 != 0) {
            v9 = this;
        } else {
            v9 = (struct class_146632a00 *)this->f0x30_64;
        }
        sub_14456a0f0(this, a2, ((struct s_14456a0f0_2 *)(sub_14503e0d0(((void *)(v9->f0x28_64))))), ((struct s_1407755c0_2 *)(local_a8)), ((uint64_t)(local_88)));
    } else {
        v10 = ((char *)((void *)v7)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v8 & 0xf) * 5) << 4);
        *(uint32_u *)local_a8 = *(uint32_u *)(((char *)(v10)) + 16);
        *(uint32_u *)&local_a8[4] = *(uint32_u *)(((char *)(v10)) + 20);
        *(uint32_u *)&local_a8[8] = *(uint32_u *)(((char *)(v10)) + 24);
        *(uint32_u *)&local_a8[12] = *(uint32_u *)(((char *)(v10)) + 28);
        *(uint32_u *)&local_a8[16] = *(uint32_u *)(((char *)(v10)) + 32);
        *(uint32_u *)&local_a8[20] = *(uint32_u *)(((char *)(v10)) + 36);
        *(uint32_u *)&local_a8[24] = *(uint32_u *)(((char *)(v10)) + 40);
        *(uint32_u *)&local_a8[28] = *(uint32_u *)(((char *)(v10)) + 44);
    }
    if (this->f0x28_64 != 0) {
        v11 = this;
    } else {
        v11 = (struct class_146632a00 *)this->f0x30_64;
    }
    v12 = v5 + (v6 << 3);
    v13 = *(uint32_u *)(((char *)(sub_14503e0d0(((void *)(v11->f0x28_64))))) + 152);
    if (this->f0x28_64 != 0) {
        v14 = this;
    } else {
        v14 = (struct class_146632a00 *)this->f0x30_64;
    }
    sub_145183eb0(this, a2, ((struct s_1402b8560_1 *)(*(uint64_u *)(((char *)(sub_14503e0d0(((void *)(v14->f0x28_64))))) + 144))), v13, ((uint64_t)(local_a8)), v12, 0);
    if (__builtin_expect(!!(this->f0xd0_8 != 0), 0)) {
        v1 = (struct s_140184940_32 *)this->f0xc0_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x18_64;
        }
        return v2;
    }
    v15 = (struct s_140184940_36 *)this->f0x98_64;
    if (v15 != NULL && *(uint64_u *)(v15->f0x58_64 + 32) != 0) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        if (this->f0x28_64 != 0) {
            v16 = this;
        } else {
            v16 = (struct class_146632a00 *)this->f0x30_64;
        }
        v17 = (void *)(*(uint64_u *)(((char *)(sub_14503e0d0(((void *)(v16->f0x28_64))))) + 144) + 16);
        VCALL(v17, 12)(v17, a2, *(uint64_u *)(this->f0xc0_64 + 24), local_88, this->f0xd4_32, 0, v12);
        sub_140184d90(((char *)((void *)this)) + 176, ((struct s_140184d90_1 *)(local_88)), 0);
    }
    v1 = (struct s_140184940_32 *)this->f0xc0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x18_64;
    }
    return v2;
}

struct class_146632080 *class_146632080::ctor(uint64_t a2, void *a3)
{
    struct class_146632080 *self = this;
    v256_t v1;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146632080_vtbl *)((void *)&g_146633fb0));
    *(uint128_t *)(((char *)((void *)self)) + 16) = 0;
    self->f0x20_64 = 0;
    self->f0x30_8 = 1;
    self->f0x34_32 = 0;
    sub_14503e890(((struct class_146631fc0 *)(self)), a2, 0);
    self->f0x30_8 = 1;
    self->vt = ((struct class_146632080_vtbl *)((void *)&g_146632080));
    self->f0x48_32 = 1;
    self->f0x40_64 = (uint64_t)&g_1466320f8;
    self->f0x50_64 = (uint64_t)&g_146634000;
    *(v256_u *)&self->f0x60_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    self->f0x60_32 = 0x3f800000;
    self->f0x74_32 = 0x3f800000;
    self->f0x88_32 = 0x3f800000;
    self->f0x90_8 = 0;
    if (a3 != NULL) {
        v1 = *(v256_u *)(((char *)(a3)) + 16);
        *(uint128_u *)(((char *)((void *)self)) + 128) = *(uint128_u *)(((char *)(a3)) + 48);
        *(v256_u *)&self->f0x60_32 = v1;
        self->f0x90_8 = 1;
    }
    return self;
}

struct class_146632080 *class_146632080::ctor_2(uint64_t a2, void *a3)
{
    struct class_146632080 *self = this;
    void *v1;
    v256_t v2;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146632080_vtbl *)((void *)&g_146633fb0));
    *(uint128_t *)(((char *)((void *)self)) + 16) = 0;
    self->f0x20_64 = 0;
    self->f0x30_8 = 1;
    self->f0x34_32 = 0;
    sub_14503e890(((struct class_146631fc0 *)(self)), a2, 0);
    self->f0x30_8 = 1;
    self->vt = ((struct class_146632080_vtbl *)((void *)&g_146632080));
    self->f0x48_32 = 1;
    self->f0x40_64 = (uint64_t)&g_1466320f8;
    self->f0x50_64 = (uint64_t)&g_146634020;
    *(v256_u *)&self->f0x60_32 = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)self)) + 128;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    self->f0x60_32 = 0x3f800000;
    self->f0x74_32 = 0x3f800000;
    self->f0x88_32 = 0x3f800000;
    self->f0x9c_32 = 0x3f800000;
    self->f0xa0_8 = 0;
    if (a3 != NULL) {
        v2 = *(v256_u *)(((char *)(a3)) + 16);
        *(v256_u *)v1 = *(v256_u *)(((char *)(a3)) + 48);
        *(v256_u *)&self->f0x60_32 = v2;
        self->f0xa0_8 = 1;
    }
    return self;
}

uint64_t class_146632570::vf1(uint64_t a2, uint64_t a3, uint64_t a4)
{
    return ((uint64_t)(((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf1(__noarg, a3, ((void *)(a4)))));
}

uint64_t class_146638780::vf21()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 21)(v1);
}

void sub_140184d90(void *a1, struct s_140184d90_1 *a2, uint32_t a3)
{
    void *v1, *v6;
    uint64_t v2;
    struct s_140184d90_32 *v3;
    uint8_t v4, v5;

    v1 = *(ptr_u *)a1;
    v2 = (uint64_t)a3 + 1;
    v3 = ((struct s_1400f62e0_34 *)(*(ptr_u *)v1));
    v4 = v3->f0xf_8;
    if (__builtin_expect(!!(((uint8_t)((uint32_t)v4 >> ((uint8_t)a3 & 0x1f)) & 2) == 0), 0)) {
        if (eq1_256(*(v256_u *)a2, *(v256_u *)&g_14abcc2f0)) {
            return;
        }
        sub_1402b8410(v1, (uint32_t)v2);
        v3 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)a1));
        v5 = v3->f0xf_8;
    } else {
        v5 = v4;
    }
    v6 = ((char *)((void *)v3)) + ((uint32_t)*(uint8_t *)(g_146631d30 + (uint64_t)(v5 & 0xf) * 5 + v2) << 4);
    *(uint32_u *)(((char *)(v6)) + 16) = a2->f0x0_32;
    *(uint32_u *)(((char *)(v6)) + 20) = a2->f0x4_32;
    *(uint32_u *)(((char *)(v6)) + 24) = a2->f0x8_32;
    *(uint32_u *)(((char *)(v6)) + 28) = a2->f0xc_32;
    *(uint32_u *)(((char *)(v6)) + 32) = a2->f0x10_32;
    *(uint32_u *)(((char *)(v6)) + 36) = a2->f0x14_32;
    *(uint32_u *)(((char *)(v6)) + 40) = a2->f0x18_32;
    *(uint32_u *)(((char *)(v6)) + 44) = a2->f0x1c_32;
    return;
}

uint64_t class_1466327a0::vf6(uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_14503e140(((struct s_140d46430_0 *)(((char *)(sub_14503e0d0(((void *)(this->f0x28_64))))) + 64)), 2)));
    this->f0x4a_16 = (v1 == 0 ? a3 : a3 | 0x80) | ((uint32_t)this->f0x4a_16 & 0xffffff7f);
    return v1;
}

void *class_14658db60::vf2(uint64_t a2, uint8_t a3, void *a4, uint32_t a5, uint64_t a6)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    struct class_14663bde0 *v5;
    struct class_14658da80 *v6;
    uint32_t local_3c;

    v1 = (void *)a6;
    v2 = a5;
    v3 = (void *)sub_140184f60(this, a2, v2, v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_3c = 72;
        v6 = (struct class_14658da80 *)v5->vt->vf14__purecall(v5, this, 160, &local_3c);
        if (v6 != NULL) {
            ((struct class_14658da80 *)(v6))->ctor(((struct class_146568df0 *)(this->f0x78_64)), v3, a3, ((uint64_t)(a4)), v2, ((uint64_t)(v1)));
        }
        v4 = (void *)sub_1401856d0(this, v6, (uint16_t)v2);
    }
    return v4;
}

void *sub_140184f60(struct class_14658db60 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;

    if (a4 == NULL) {
        if ((a3 & 0x4f0) == 0) {
            return NULL;
        }
    } else {
        if (((((uint32_t (*)(FD_ANYARGS))VCALL(a4, 4))(a4)   ^ a2) & 0xfff) != 0) {
            return NULL;
        }
        if (((a3 & 0x100) | ((uint32_t (*)(FD_ANYARGS))VCALL(a4, 3))(a4)) == 0) {
            return NULL;
        }
    }
    v1 = (void *)a1->vt->vf21(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    if (__builtin_expect(!!((((a2 & 0xffe) - 100 > 0xffffffcd) & ((a3 & 0x4e2) != 0)) != 0), 1)) {
        return NULL;
    }
    if (((uint8_t)a3 & 0xc0) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf22)(a1, v1)   == 0) {
            v1 = NULL;
        }
    }
    return v1;
}

uint64_t class_146631be0::vf21(uint32_t a2)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4;
    void *v6;

    v1 = this->f0xa0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 1;
        do {
            v5 = v3 << 3;
            v6 = *(ptr_u *)(this->f0x98_64 + v5);
            if (v6 == NULL) goto continue_b5;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   == a2) {
                return *(uint64_u *)(this->f0x98_64 + v5);
            }
            v1 = this->f0xa0_64;
        continue_b5:
            v3 = v4;
            v4 = v4 + 1;
        } while (v1 > v3);
        v2 = 0;
    }
    return v2;
}

uint64_t class_146632900::vf7(uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140185080_32 *v3;
    uint16_t v5;

    v1 = this->f0x28_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a3;
    } else {
        v3 = (struct s_140185080_32 *)sub_14503e0d0(((void *)(v1)));
        if (__builtin_expect(!!(a3 == 12), 0)) {
            v2 = 12;
        } else {
            v4 = (uint32_t)v3->f0xa_16 & 0xc;
            v2 = v4 != 0 ? v4 : a3;
        }
    }
    v5 = this->f0x4a_16;
    if (__builtin_expect(!!(((uint32_t)v5 & 0xc) == v2), 0)) {
        return v5;
    }
    this->f0x4a_16 = ((uint32_t)v5 & 0xfffffff3) | v2;
    return sub_1412640e0(((struct class_1466324c0 *)(((char *)((void *)this)) + 208)));
}

void sub_1401850f0(struct s_1401850f0_0 *a1, struct class_1466314b0 *a2)
{
    struct s_140185400_0 *v1;
    uint32_t v2;
    uint64_t v3, v7, v8, v9, v10;
    void *v4, *v6;
    struct s_1401850f0_32 *v5, *v11;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140185400_0 *)a2->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_140185400(v1, a2->f0x40_32);
    }
    v3 = v2 & a1->f0x8_32;
    v4 = ((char *)((void *)a1)) + v3 * 24;
    v5 = ((struct s_1401850f0_32 *)(((char *)(v4)) + 16));
    if (v5->f0x0_64 == -2 || *(uint64_u *)(((char *)(v4)) + 24) != v3) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 16;
    v7 = v3;
    v8 = v3;
    v9 = 0xffffffffffffffff;
    for (;;) {
        if (v8 != v3) {
            v10 = v5->f0x0_64;
        } else {
            v10 = v5->f0x0_64;
            if (v5->f0x10_64 == (uint64_t)a2) {
                if (__builtin_expect(!!(v3 == v7), 0)) {
                    if (v10 != -1) {
                        v5->f0x0_64 = 0xfffffffffffffffe;
                        v11 = ((struct s_1401850f0_32 *)(((char *)(v6)) + v10 * 24));
                        *(uint128_u *)v5 = *(uint128_u *)v11;
                        v5->f0x10_64 = v11->f0x10_64;
                        v5 = v11;
                    }
                } else {
                    *(uint64_u *)(((char *)(v6)) + v9 * 24) = v10;
                }
                v5->f0x0_64 = 0xfffffffffffffffe;
                a1->f0x0_64 = a1->f0x0_64 - 1;
                break;
            }
        }
        if (v10 == -1) break;
        v5 = ((struct s_1401850f0_32 *)(((char *)(v6)) + v10 * 24));
        v8 = *(uint64_u *)(((char *)((void *)v5)) + 8);
        v9 = v7;
        v7 = v10;
    }
    return;
}

void *sub_1401851d0(struct s_1401851d0_0 *a1, struct s_1401851d0_1 *a2, uint128_t a3)
{
    void *v1, *v5, *v7, *v21, *v22, *v24, *v26, *v29;
    struct s_1401851d0_32 *v2, *v15;
    uint64_t v3, v16, v17, v18, v19, v20, v23, v25, v27, v28;
    int64_t v4, v8, v9;
    struct s_1401851d0_33 *v6;
    struct s_1401851d0_34 *v10;
    float v11;
    struct class_14663bde0 *v12;
    struct s_140185400_0 *v13;
    uint32_t v14;
    uint32_t local_4c;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = (struct s_1401851d0_32 *)a1->f0x20_64;
        if (v2 != NULL) {
            v3 = sub_140185400(a2, a3);
            v4 = (uint32_t)v3 & v2->f0x8_32;
            v5 = ((char *)((void *)v2)) + v4 * 24;
            v6 = ((struct s_1401851d0_33 *)(((char *)(v5)) + 16));
            if (v6->f0x0_64 != -2 && *(uint64_u *)(((char *)(v5)) + 24) == (uint64_t)v4) {
                v7 = ((char *)((void *)v2)) + 16;
                v8 = v4;
                v9 = v4;
                for (;;) {
                    if (v8 == v4) {
                        v10 = (struct s_1401851d0_34 *)v6->f0x10_64;
                        if ((uint8_t)sub_140185450(((struct s_140185450_0 *)(v10->f0x30_64)), a2) != 0) {
                            if (a2->f0x30_64 != 0) {
                                v11 = v10->f0x40_f32;
                                if (f32_lessgreater(v11, as_f32((uint32_t)a3)) || f32_unordered(v11, as_f32((uint32_t)a3))) goto L_b10;
                            }
                            if (v9 < 0) break;
                            v1 = *(ptr_u *)(((char *)(v7)) + v9 * 24 + 16);
                            VCALL(v1, 1)(v1, a3);
                            return v1;
                        }
                    }
                L_b10:
                    v9 = v6->f0x0_64;
                    if (v9 == -1) break;
                    v6 = ((struct s_1401851d0_33 *)(((char *)(v7)) + v9 * 24));
                    v8 = *(uint64_u *)(((char *)((void *)v6)) + 8);
                }
            }
        }
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_4c = 3;
        v1 = (void *)v12->vt->vf14__purecall(v12, a1, 72, &local_4c);
        ((struct class_1466314b0 *)((struct class_1466314b0 *)v1))->ctor(a1, a2, a3);
        v13 = ((struct s_1401851d0_1 *)(*(ptr_u *)(((char *)(v1)) + 48)));
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            v14 = 0;
        } else {
            v14 = (uint32_t)sub_140185400(v13, *(uint32_u *)(((char *)(v1)) + 64));
        }
        v15 = (struct s_1401851d0_32 *)a1->f0x20_64;
        if (v15 == NULL) {
            v16 = 8;
            sub_1401875d0(((char *)((void *)a1)) + 32, ((char *)((void *)a1)) + 32, ((void *)(v16)));
            v15 = (struct s_1401851d0_32 *)a1->f0x20_64;
            v17 = v15->f0x0_64;
            v18 = v15->f0x8_64;
        } else {
            v17 = v15->f0x0_64;
            v18 = v15->f0x8_64;
            if (v17 * 5 > (v18 << 2) + 4) {
                v19 = (v18 + 1) << 1;
                sub_1401875d0(((char *)((void *)a1)) + 32, ((char *)((void *)a1)) + 32, ((void *)(v19)));
                v15 = (struct s_1401851d0_32 *)a1->f0x20_64;
                v17 = v15->f0x0_64;
                v18 = v15->f0x8_64;
            }
        }
        v20 = v14 & (uint32_t)v18;
        v15->f0x0_64 = v17 + 1;
        v21 = ((char *)((void *)v15)) + v20 * 24;
        v22 = ((char *)(v21)) + 16;
        v23 = *(uint64_u *)v22;
        if (v23 == -2) {
            *(uint64_u *)v22 = 0xffffffffffffffff;
            *(ptr_u *)(((char *)(v21)) + 32) = v1;
        } else {
            v24 = ((char *)((void *)v15)) + 16;
            v25 = v20;
            do {
                v25 = (v25 + 1) & v18;
                v26 = ((char *)(v24)) + v25 * 24;
            } while (*(uint64_u *)v26 != -2);
            v27 = *(uint64_u *)(((char *)(v21)) + 24);
            if (v27 != v20) {
                v28 = v27;
                do {
                    v29 = ((char *)(v24)) + v28 * 24;
                    v28 = *(uint64_u *)v29;
                } while (v28 != v20);
                *(uint64_u *)v26 = v23;
                *(uint64_u *)(((char *)(v26)) + 8) = v27;
                *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)(((char *)(v21)) + 32);
                *(uint64_u *)v29 = v25;
                v25 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v26 = v23;
                *(uint64_u *)(((char *)(v26)) + 8) = v20;
                *(uint64_u *)(((char *)(v26)) + 16) = *(uint64_u *)(((char *)(v21)) + 32);
            }
            *(ptr_u *)(((char *)(v21)) + 32) = v1;
            *(uint64_u *)v22 = v25;
        }
        *(uint64_u *)(((char *)(v21)) + 24) = v20;
    }
    return v1;
}

int32_t sub_140185400(struct s_140185400_0 *a1, float a2)
{
    uint32_t v1, v6;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;

    v2 = a1->f0x1c_16;
    v1 = a1->f0x10_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x20_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + (v4 << 3);
            v6 = *(uint32_u *)(((char *)(v5)) + 4);
            v1 = (v6 >> 16) ^ (*(uint8_t *)v5 ^ v1) ^ v6;
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    if (a1->f0x30_64 != 0) {
        v1 = v1 ^ ((as_u32(a2) >> 16) ^ (uint16_t)as_u32(a2));
    }
    return v1;
}

int8_t sub_140185450(struct s_140185450_0 *a1, struct s_140185450_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v13;
    float v3, v4;
    bool v5;
    void *v6, *v7, *v11, *v12;
    uint64_t v8, v9, v10;
    uint8_t v14;

    v1 = a1->f0x1c_16;
    if (v1 != a2->f0x1c_16) {
        return 0;
    }
    v2 = a1->f0x10_32;
    if (v2 != a2->f0x10_32) {
        return 0;
    }
    v3 = a1->f0x28_f32;
    v4 = a2->f0x28_f32;
    v5 = f32_unordered(v3, v4);
    if (__builtin_expect(!!(f32_lessgreater(v3, v4) || v5 || (a2->f0x14_32 == 1) ^ (a1->f0x14_32 == 1)), 0)) {
        return 0;
    }
    if (v1 == 0) {
        return 1;
    }
    v6 = (void *)a1->f0x20_64;
    v7 = (void *)a2->f0x20_64;
    v8 = (uint64_t)v1 - 1;
    v9 = 0;
    for (;;) {
        v10 = v9 << 3;
        v11 = ((char *)(v6)) + v10;
        v12 = ((char *)(v7)) + v10;
        v13 = *(uint32_u *)(((char *)(v12)) + 4);
        v14 = (*(uint32_u *)(((char *)(v11)) + 4) == v13) & (*(uint8_t *)v11 == *(uint8_t *)v12);
        if ((v14 & (v8 != v9)) == 0) {
            return v14;
        }
        v9 = v9 + 1;
    }
}

struct class_1466314b0 *class_1466314b0::ctor(void *a2, struct s_1401851d0_1 *a3, float a4)
{
    uint64_t v1;
    uint32_t v2;

    this->f0x8_32 = 1;
    this->vt = ((struct class_1466314b0_vtbl *)((void *)&g_14674aa20));
    this->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->vt = ((struct class_1466314b0_vtbl *)((void *)&g_1466314b0));
    this->f0x28_64 = (uint64_t)a2;
    sub_14503e5b0(((struct class_146568df0 *)(a3)));
    this->f0x30_64 = (uint64_t)a3;
    this->f0x38_64 = 0x100000001;
    this->f0x40_32 = as_u32(a4);
    if (__builtin_expect(!!(a3->f0x10_32 == 0), 0)) {
        v1 = 256;
        v2 = 1;
    } else {
        v1 = sub_140185fc0(a3);
        v2 = v1;
    }
    this->f0x38_32 = v1;
    this->f0x3c_32 = v2;
    return this;
}

struct class_14658da80 *class_14658da80::ctor(struct class_146568df0 *a2, void *a3, uint8_t a4, uint64_t a5, uint16_t a6, uint64_t a7)
{
    struct class_14658da80 *self = this;
    void *v1, *v7, *v11, *v12;
    uint64_t v2, v4, v5, v9, v10;
    uint16_t v3;
    struct class_14663bde0 *v6;
    uint8_t v8;

    v1 = (void *)a5;
    v2 = a7;
    v3 = a6;
    self->f0x8_32 = 1;
    self->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 16) = 0;
    self->vt = ((struct class_14658da80_vtbl *)((void *)&g_146597b40));
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    self->f0x28_64 = (uint64_t)a2;
    self->f0x30_64 = v2;
    self->f0x38_64 = *(uint64_u *)v1;
    self->f0x40_32 = 0;
    self->f0x44_8 = a4;
    self->f0x45_8 = 1;
    self->f0x46_16 = v3;
    self->f0x48_8 = 0;
    self->f0x50_64 = 0;
    self->f0x58_64 = (uint64_t)a3;
    self->vt = ((struct class_14658da80_vtbl *)((void *)&g_14658da80));
    *(v256_u *)&self->f0x60_64 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x78_32 = v256(0, 0, 0, 0);
    self->f0x74_32 = 0xfffffff;
    self->f0x78_32 = 0x80000000;
    v4 = VCALL(a3, 1)(a3);
    v5 = sub_1406fedb0((uint32_t)v4);
    self->f0x45_8 = v5;
    if ((uint32_t)v5 > 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7 = (void *)v6->vt->vf14__purecall(v6, self, (uint32_t)v5 * 48, 0);
        v8 = self->f0x45_8;
    } else {
        v7 = ((char *)((void *)self)) + 104;
        v8 = v5;
    }
    self->f0x60_64 = (uint64_t)v7;
    if (v8 != 0) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = ((char *)(v7)) + v9;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(((char *)(v11)) + 8) = 0;
            v10 = v10 + 1;
            v7 = (void *)self->f0x60_64;
            v12 = ((char *)(v7)) + v9;
            *(uint64_u *)(((char *)(v12)) + 40) = 0;
            *(uint128_u *)(((char *)(v12)) + 24) = 0;
            v9 = v9 + 48;
        } while (v10 < self->f0x45_8);
    }
    sub_1406fefd0(((struct s_1400bd5f0_0 *)(self)));
    return self;
}

uint64_t sub_1401856d0(struct s_1401856d0_0 *a1, struct class_14658da80 *a2, uint16_t a3)
{
    struct s_1401856d0_32 *v1, *v5;
    struct class_14658da80 *v2, *v6;
    uint64_t v3, v7;
    void *v4, *v9;
    struct s_1401856d0_33 *v8;

    if (a2 == NULL) {
        return (uint64_t)a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf2)(a2)   != 0) {
        v1 = (struct s_1401856d0_32 *)a1->f0x78_64;
        sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x58_64)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 9))(a1)   == 0) {
            v2 = (struct class_14658da80 *)a2->f0x10_64;
            v3 = a2->f0x18_64;
            if (__builtin_expect(!!(((v3 != 0) & (v2 != NULL)) == 1), 1)) {
                v2->f0x18_64 = v3;
                *(uint64_u *)(a2->f0x18_64 + 16) = a2->f0x10_64;
                *(uint128_u *)&a2->f0x10_64 = 0;
            }
            a2->f0x10_64 = a1->f0xc0_64;
            a2->f0x18_64 = (uint64_t)&a1->f0xb0_64;
            *(ptr_u *)(a1->f0xc0_64 + 24) = a2;
            a1->f0xc0_64 = (uint64_t)a2;
            sub_1404333e0(((struct class_14663bd90 *)(a1->f0x78_64 + 56)));
            v4 = (void *)a1->f0x50_64;
            VCALL(v4, 1)(v4, ((char *)((void *)a1)) + 48);
            sub_1404333d0(((struct s_1401851d0_1 *)(*(uint64_u *)(a1->f0x78_64 + 88))));
            while (a2->f0x40_32 == 0) {
                v5 = (struct s_1401856d0_32 *)a1->f0x78_64;
                sub_1445d8f70(((struct s_140004ce0_1 *)(v5->f0x60_64)), ((struct class_14663bd90 *)(((char *)((void *)v5)) + 56)));
            }
        } else {
            VCALL(a1, 19)(a1);
            VCALL(a1, 20)(a1);
            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf1)(a2)   != 0) {
                v6 = (struct class_14658da80 *)a2->f0x10_64;
                v7 = a2->f0x18_64;
                if (__builtin_expect(!!(((v7 != 0) & (v6 != NULL)) == 1), 0)) {
                    v6->f0x18_64 = v7;
                    *(uint64_u *)(a2->f0x18_64 + 16) = a2->f0x10_64;
                    *(uint128_u *)&a2->f0x10_64 = 0;
                }
                a2->f0x10_64 = a1->f0xb0_64;
                a2->f0x18_64 = (uint64_t)a1 + 160;
                *(ptr_u *)(a1->f0xb0_64 + 24) = a2;
                a1->f0xb0_64 = (uint64_t)a2;
            }
        }
        if ((a3 >> 8) & 1) {
            v8 = (struct s_1401856d0_33 *)a2->f0x30_64;
            if (v8 != NULL) {
                if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   == 2), 0)) {
                    sub_14455aeb0(((struct class_146631b10 *)(a2->f0x30_64)));
                }
            }
            a2->f0x30_64 = 0;
        }
        v9 = ((char *)((void *)v1)) + 56;
        if (a2->f0x40_32 == 1) {
            a2->f0x30_64 = 0;
            sub_14503e5c0(((struct class_146568df0 *)(a2)));
            a2 = NULL;
        }
        sub_1404333e0(((struct class_14663bd90 *)(v9)));
        return (uint64_t)a2;
    }
    sub_14503e5c0(((struct class_146568df0 *)(a2)));
    a2 = NULL;
    return (uint64_t)a2;
}

int8_t sub_1401858e0(struct s_1401858e0_0 *a1)
{
    return a1->f0x60_64 != 0;
}

int8_t class_146631be0::vf9()
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(this->f0x48_64 != 0), 0)) {
        v1 = sub_144e73670();
        v2 = v1 == this->f0x48_64;
    } else {
        v2 = 1;
    }
    return v2;
}

uint64_t class_146632810::vf5(uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_140185920_32 *v2;
    void *v3;
    uint64_t v4;

    v1 = ((uint32_t)this->f0x4a_16 & 0xffffffbf) | a3;
    this->f0x4a_16 = v1;
    v2 = (struct s_140185920_32 *)this->f0x78_64;
    v3 = ((char *)((void *)this)) + 96;
    if (v3 == v2) {
        return v1;
    }
    v4 = v1;
    for (;;) {
        if ((v2->f0x4a_8 & 0x20) == 0) {
            v4 = VCALL(v2, 5)(v2);
        }
        v2 = (struct s_140185920_32 *)v2->f0x18_64;
        if (v3 == v2) break;
    }
    return v4;
}

void class_146632120::vf12(void *a2, struct s_140185980_2 *a3, struct s_140185980_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3, *v8;
    struct s_140185980_32 *v4;
    float v5;
    struct s_14456d360_1 *v6;
    uint64_t v7;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = a6;
    v2 = a5;
    v3 = ((char *)((void *)this)) - 16;
    local_bc = 0;
    v4 = (struct s_140185980_32 *)sub_1401830d0(((struct s_1401830d0_0 *)(v3)), v2, v1, &local_bc);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
        *(v256_u *)a4 = *(v256_u *)local_b8;
    } else {
        a4->f0x0_32 = v4->f0x20_32;
        a4->f0x4_32 = v4->f0x24_32;
        a4->f0x8_32 = v4->f0x28_32;
        a4->f0xc_32 = v4->f0x2c_32;
        a4->f0x10_32 = v4->f0x30_32;
        a4->f0x14_32 = v4->f0x34_32;
        a4->f0x18_32 = v4->f0x38_32;
        a4->f0x1c_32 = v4->f0x3c_32;
        if (__builtin_expect(!!(a3 != NULL), 1)) {
            if (this->f0x50_64 != 0) {
                v5 = a3->f0x80_f32;
                if (v5 != 0.0f) {
                    sub_140185e60(((struct s_140185e60_0 *)(v3)), ((struct s_140185980_3 *)(local_98)), a5, v1);
                    sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
                    sub_140283d50(((struct s_140185980_3 *)(local_b8)), ((struct s_140283d50_1 *)(local_98)));
                    sub_14538eaf0(((struct s_140185980_3 *)(local_78)));
                    sub_140283d50(((struct s_140185980_3 *)(local_78)), ((struct s_140283d50_1 *)(((char *)((void *)v4)) + 32)));
                    sub_140185bc0(a4, ((struct s_140185bc0_1 *)(local_78)), ((struct s_140185bc0_1 *)(local_b8)), v5);
                    *(v256_u *)local_b8 = *(v256_u *)a4;
                    sub_140283d50(a4, ((struct s_140283d50_1 *)(local_b8)));
                }
            }
            v6 = (struct s_14456d360_1 *)a3->f0x58_64;
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                sub_14538eaf0(((struct s_140185980_3 *)(local_b8)));
                sub_14456d130(((struct s_14456d130_0 *)(v3)), v6, a5, local_bc, ((uint64_t)(local_b8)));
                sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
                sub_140283d50(((struct s_140185980_3 *)(local_98)), ((struct s_140283d50_1 *)(local_b8)));
                sub_14511e990(a4, ((struct s_14455fc50_35 *)(local_98)));
            }
        }
        if (v4->f0x10_64 != 0) {
            v7 = VCALL(a2, 37)(a2);
            v8 = (void *)v4->f0x10_64;
            VCALL(v8, 22)(v8, local_b8, v7);
            sub_14503e1d0(a4, ((struct s_140184d90_1 *)(local_b8)));
        }
    }
    return;
}

uint64_t class_14674a950::vf22()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 22)(v1);
}

void sub_140185bc0(struct s_140185bc0_0 *a1, struct s_140185bc0_1 *a2, struct s_140185bc0_2 *a3, float a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = a2->f0x0_f32;
    a1->f0x0_f32 = f32_fma(a4, a3->f0x0_f32 - v1, v1);
    v2 = a2->f0x10_f32;
    a1->f0x10_f32 = f32_fma(a4, a3->f0x10_f32 - v2, v2);
    v3 = a2->f0x4_f32;
    a1->f0x4_f32 = f32_fma(a4, a3->f0x4_f32 - v3, v3);
    v4 = a2->f0x14_f32;
    a1->f0x14_f32 = f32_fma(a4, a3->f0x14_f32 - v4, v4);
    v5 = a2->f0x8_f32;
    a1->f0x8_f32 = f32_fma(a4, a3->f0x8_f32 - v5, v5);
    v6 = a2->f0x18_f32;
    a1->f0x18_f32 = f32_fma(a4, a3->f0x18_f32 - v6, v6);
    v7 = a2->f0xc_f32;
    a1->f0xc_f32 = f32_fma(a4, a3->f0xc_f32 - v7, v7);
    v8 = a2->f0x1c_f32;
    a1->f0x1c_f32 = f32_fma(a4, a3->f0x1c_f32 - v8, v8);
    return;
}

uint128_t class_14674aa20::vf22(struct s_140185980_3 *a2, uint64_t a3)
{
    void *v1;
    uint128_t v2;
    float v3, v4, v5;
    uint8_t local_68[8];
    uint8_t local_48[40];

    v1 = (void *)this->vt->vf21(this, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_14538eaf0(a2);
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf16)(this, local_48)   != 0) {
        VCALL(v1, 7)(v1, local_68);
        sub_1451825c0(a2, local_48, ((struct s_1451825c0_2 *)(local_68)));
    } else {
        VCALL(v1, 7)(v1, a2);
    }
    v2 = this->vt->vf6(this, local_68);
    v3 = a2->f0x10_f32;
    v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&local_68[4];
    v5 = (float)(int64_t)(uint64_t)*(uint32_u *)local_68;
    a2->f0xc_f32 = f32_fma(v4, a2->f0x4_f32, f32_fma(v5, a2->f0x0_f32, a2->f0xc_f32));
    a2->f0x1c_f32 = f32_fma(v4, a2->f0x14_f32, f32_fma(v5, v3, a2->f0x1c_f32));
    return insert128(v2, as_u32(v4), 0, 32);
}

struct s_140185d70_1 *sub_140185d70(void *a1, struct s_140185d70_1 *a2)
{
    uint64_t v1;
    uint64_t local_18;

    VCALL(a1, 5)(a1, &local_18);
    v1 = local_18;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = v1;
    return a2;
}

void *sub_140185da0(struct s_140185da0_0 *a1, void *a2)
{
    *(uint64_u *)a2 = a1->f0x2c_64;
    return a2;
}

int32_t class_14658da80::vf7(struct s_140185db0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    float v3;

    v1 = (this->f0x48_8 & 1) != 0 ? (uint64_t)this + 56 : this->f0x60_64 + 40;
    v2 = *(uint32_u *)v1;
    v3 = 1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)(v1 + 4);
    a2->f0x0_f32 = 1.0f / (float)(int64_t)(uint64_t)v2;
    *(uint128_u *)(((char *)((void *)a2)) + 4) = 0;
    a2->f0x14_f32 = v3;
    a2->f0x18_64 = 0;
    return v2;
}

int8_t class_14674aa20::vf16(struct s_14012ea30_0 *a2)
{
    struct s_140185e00_32 *v1;

    v1 = (struct s_140185e00_32 *)this->f0x20_64;
    if (v1 != NULL) {
        a2->f0x0_32 = v1->f0x0_32;
        a2->f0x4_32 = v1->f0x4_32;
        a2->f0x8_32 = v1->f0x8_32;
        a2->f0xc_32 = v1->f0xc_32;
        a2->f0x10_32 = v1->f0x10_32;
        a2->f0x14_32 = v1->f0x14_32;
        a2->f0x18_32 = v1->f0x18_32;
        a2->f0x1c_32 = v1->f0x1c_32;
    }
    return v1 != NULL;
}

void sub_140185e60(struct s_140185e60_0 *a1, struct s_140185e60_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6, v7;
    uint32_t v2;
    void *v3, *v8;
    struct s_140185e60_33 *v4;
    struct s_14503e5c0_0 *v5;
    uint8_t local_38[40];

    v1 = a1->f0x28_64 + (uint64_t)a3 * 20;
    v2 = *(uint32_u *)(v1 + 12);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(uint128_u *)&local_38[24] = 0;
        v3 = *(ptr_u *)(a1->f0x60_64 + 16);
        VCALL(v3, 5)(v3, v2, local_38);
        v4 = ((struct s_140185e60_33 *)(*(ptr_u *)&local_38[24]));
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            sub_14538eaf0(a2);
        } else {
            a2->f0x0_32 = v4->f0x20_32;
            a2->f0x4_32 = v4->f0x24_32;
            a2->f0x8_32 = v4->f0x28_32;
            a2->f0xc_32 = v4->f0x2c_32;
            a2->f0x10_32 = v4->f0x30_32;
            a2->f0x14_32 = v4->f0x34_32;
            a2->f0x18_32 = v4->f0x38_32;
            a2->f0x1c_32 = v4->f0x3c_32;
        }
        v5 = ((struct class_146568df0 *)(*(ptr_u *)&local_38[32]));
        if (v5 != NULL) {
            sub_14503e5c0(v5);
            v4 = ((struct s_140185e60_33 *)(*(ptr_u *)&local_38[24]));
        }
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return;
        }
    } else {
        v6 = a4 + *(uint32_u *)(v1 + 4);
        v7 = *(uint32_u *)(a1->f0x40_64 + (v6 << 2));
        *(uint64_u *)&local_38[8] = 0;
        v8 = *(ptr_u *)(a1->f0x60_64 + 16);
        VCALL(v8, 4)(v8, v7, local_38, v6);
        v4 = ((struct s_140185e60_33 *)(*(ptr_u *)&local_38[8]));
        a2->f0x0_32 = v4->f0x20_32;
        a2->f0x4_32 = v4->f0x24_32;
        a2->f0x8_32 = v4->f0x28_32;
        a2->f0xc_32 = v4->f0x2c_32;
        a2->f0x10_32 = v4->f0x30_32;
        a2->f0x14_32 = v4->f0x34_32;
        a2->f0x18_32 = v4->f0x38_32;
        a2->f0x1c_32 = v4->f0x3c_32;
    }
    sub_14503e5c0(((struct class_146568df0 *)(v4)));
    return;
}

int32_t sub_140185fc0(struct s_140185fc0_0 *a1)
{
    uint128_t xmm5;
    uint16_t v1;
    void *v2, *v6;
    uint8_t v3, v7;
    uint64_t v4;
    uint128_t v5;
    float v8, v11, v22, v23, v25, v26;
    uint32_t v9, v10, v13, v14, v16, v17, v19, v20, v24, v27;
    int32_t v12, v15, v18, v21;

    v1 = a1->f0x1c_16;
    if (v1 < 2) {
        return 64;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = *(uint8_t *)v2;
    v4 = 1;
    v5 = 0;
    do {
        v6 = ((char *)(v2)) + (v4 << 3);
        v7 = *(uint8_t *)v6;
        v8 = (float)(int32_t)(uint32_t)v7 - (float)(int32_t)(uint32_t)v3;
        if (!(v8 > 0.0f)) goto continue_b5;
        v9 = *(uint8_t *)(((char *)(v6)) - 2);
        v10 = *(uint8_t *)(((char *)(v6)) + 6);
        v11 = 1.0f / v8;
        v12 = v10 - v9;
        v13 = *(uint8_t *)(((char *)(v6)) - 3);
        v14 = *(uint8_t *)(((char *)(v6)) + 5);
        v15 = v14 - v13;
        v16 = *(uint8_t *)(((char *)(v6)) - 4);
        v17 = *(uint8_t *)(((char *)(v6)) + 4);
        v18 = v17 - v16;
        v19 = *(uint8_t *)(((char *)(v6)) - 1);
        v20 = *(uint8_t *)(((char *)(v6)) + 7);
        v21 = v20 - v19;
        v22 = f32_max_x86((float)(int32_t)((v18 < 0 ? v16 - v17 : (uint32_t)v18) & 0xff) * v11, f32_max_x86((float)(int32_t)((v15 < 0 ? v13 - v14 : (uint32_t)v15) & 0xff) * v11, f32_max_x86((float)(int32_t)((v12 < 0 ? v9 - v10 : (uint32_t)v12) & 0xff) * v11, as_f32((uint32_t)v5))));
        v23 = (float)(int32_t)((v21 < 0 ? v19 - v20 : (uint32_t)v21) & 0xff) * v11;
        v5 = insert128(xmm5, as_u32(v23), 0, 32);
        if (!(v23 > v22)) {
            v5 = insert128(xmm5, as_u32(v22), 0, 32);
        }
    continue_b5:
        v4 = v4 + 1;
        v3 = v7;
    } while (v1 != v4);
    if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
        return 64;
    }
    v24 = a1->f0x10_32;
    if (__builtin_expect(!!(a1->f0x14_32 == 1), 0)) {
        v5 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 1.5f), 0, 32);
    }
    if (__builtin_expect(!!(v24 == 2), 0)) {
        v25 = as_f32(a1->f0x28_32 & 0x7fffffff);
        v26 = as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < v25), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) / (1.01f - v25)), 0, 32), v5));
    } else {
        v26 = as_f32((uint32_t)v5);
    }
    v27 = f32_to_i64_trunc(f32_sqrt(f32_fma(f32_max_x86(0.0f, v26), 5.0f, 0.90000004f)));
    return *(uint32_u *)(g_146631460 + ((uint64_t)(v27 < 17 ? v27 : 17) << 2));
}

void sub_140186160(struct s_140186160_0 *a1, uint64_t a2, uint16_t a3)
{
    a1->f0x48_16 = a3;
    a1->f0x20_64 = a2;
    return;
}

int8_t class_14658da80::vf1()
{
    uint64_t r12;
    struct s_140186170_32 *v1;
    struct s_140cc2840_0 *v2;
    uint32_t v3, v9;
    uint64_t v4, v5, v10, v12, v14, v21;
    uint8_t v6, v11, v13, v19;
    void *v7, *v17;
    uint16_t v8;
    struct s_1415608e0_0 *v15;
    struct s_1415608e0_16 *v16;
    struct s_140cc2840_2 *v18;
    bool v20;
    uint8_t local_a8[16];
    uint8_t local_98[28];
    uint8_t local_7c[13];
    uint32_t local_6c;
    uint8_t local_66[14];

    if ((this->f0x48_8 & 4) != 0) {
        sub_144f16940(((void *)(this->f0x60_64 + 12)), local_98);
        if ((~*(uint32_u *)local_98 & 0xfffffff) != 0) {
            sub_144f16940(((void *)(this->f0x60_64 + 12)), &local_6c);
            sub_144da2470(*(uint32_u *)&g_14ab42e90, *(uint32_u *)&g_14ab42e94, local_98, local_6c);
        } else {
            *(uint32_u *)local_98 = 0x3fffff;
        }
        v1 = (struct s_140186170_32 *)this->f0x60_64;
        v2 = (struct s_140cc2840_0 *)v1->f0x0_64;
        if (v2 == NULL) {
            v3 = v1->f0x8_32;
            if (v3 == 0) {
                return 0;
            }
            v4 = this->sub_1440376c0(v3);
        } else {
            v4 = this->sub_144037590(v2, *(uint32_u *)local_98);
        }
        return v4;
    }
    v5 = this->vt->vf5(this);
    if (this->f0x40_32 != 3) {
        v6 = this->f0x45_8;
        if (v6 != 0) {
            r12 = 0;
            v7 = (void *)(this->f0x60_64 + 40);
            do {
                sub_14455a5e0(((struct s_140005030_32 *)(local_98)), (uint32_t)v5, this->f0x38_32, this->f0x3c_32, (uint32_t)r12);
                r12 = r12 + 1;
                *(uint64_u *)v7 = *(uint64_u *)local_98;
                v7 = ((char *)(v7)) + 48;
            } while (v6 != r12);
        }
    }
    v8 = this->f0x46_16;
    if (__builtin_expect(!!(((uint8_t)v8 & 2) == 0), 1)) {
        if (!(this->f0x45_8 == 0)) {
            v9 = (((uint32_t)v8 >> 5) & 0x20) | 0x108;
            *(uint32_u *)&local_98[24] = (uint32_t)(int16_t)(v8 << 5) >> 15;
            v10 = 44;
            v11 = 1;
            v12 = 1;
            for (;;) {
                v13 = *(uint8_t *)(this->f0x58_64 + 12);
                v14 = this->f0x60_64 + v10;
                sub_14501f4a0(((struct s_1403441f0_0 *)(local_66)), v13, (uint16_t)*(uint32_u *)(v14 - 4), (uint16_t)*(uint32_u *)v14, this->f0x44_8, 0, (uint8_t)*(uint32_u *)&local_98[24], 1, 1);
                *(uint128_t *)local_98 = 0;
                v15 = (struct s_1415608e0_0 *)sub_145392460();
                if (v15 == NULL || *(uint8_t *)&g_14a9437a8 != 1) {
                    *(uint128_u *)local_a8 = 0;
                    v16 = (struct s_1415608e0_16 *)sub_145204e60(0, ((struct s_140164db0_1 *)(local_66)), 1, 2, 0, v9, 1, ((uint64_t)(local_98)), *(uint64_u *)local_a8, __unset(stack_50));
                } else {
                    v16 = (struct s_1415608e0_16 *)sub_1415608e0(v15, 0, ((struct s_140164db0_1 *)(local_66)), v9, ((uint64_t)(local_98)));
                }
                *(ptr_u *)(v14 - 44) = v16;
                if (v16 == NULL) {
                    v11 = 0;
                }
                if ((this->f0x47_8 & 4) != 0) {
                    *(uint64_u *)local_7c = 0;
                    *(uint32_u *)&local_7c[8] = 4095;
                    *(uint8_t *)&local_7c[12] = v13;
                    v17 = (void *)(v14 - 20);
                    v18 = (struct s_140cc2840_2 *)sub_140cc2840(((struct class_1461ecdb0 *)(*(uint64_u *)this->f0x60_64)), ((struct s_140cc2840_1 *)(local_7c)), ((struct s_14047c8a0_0 *)(*(uint64_u *)v17)));
                    *(ptr_u *)v17 = v18;
                    if (v18 == NULL) {
                        v11 = 0;
                    }
                }
                v19 = v11 & 1;
                v20 = v19 == 0;
                if (v20) break;
                if (v12 < this->f0x45_8) {
                    v10 = v10 + 48;
                    v12 = v12 + 1;
                } else {
                    break;
                }
            }
            if (v20 || this->f0x30_64 == 0) {
                if (v19 == 0) goto L_b24;
            } else {
                sub_141335a20(this);
            }
        } else {
            if (this->f0x30_64 != 0) {
                sub_141335a20(this);
            }
        }
        this->sub_1445842f0((uint64_t)(&v21));
        this->f0x40_32 = 2;
        return (v21 & 0xffffffffffffff00) | 1;
    }
L_b24:
    this->vt->vf12(this, 1);
    if (this->f0x40_32 != 3) {
        this->f0x40_32 = 1;
    }
    return 0;
}

uint64_t class_146632a80::vf5(void *a2, struct class_146632990 *a3, uint64_t a4, uint64_t a5, uint16_t a6)
{
    struct s_140186460_32 *v1;
    struct class_146632900 *v2;
    int16_t v3;
    uint32_t v4, v5, v8, v10;
    struct s_140186460_2 *v6;
    struct s_140186460_33 *v7;
    struct class_14663bde0 *v9;
    struct s_140186640_1 *v11;
    struct s_140186460_34 *v12;
    uint64_t local_50;
    uint32_t local_44;

    v1 = (struct s_140186460_32 *)a5;
    local_50 = a4;
    v2 = (struct class_146632900 *)v1->f0x28_64;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = this->f0xa_16;
        v4 = (uint32_t)a3->f0x4a_16 & 0xc0;
        v5 = (uint32_t)((uint64_t)v3 << 1) & 0x40;
        v6 = a3;
        do {
            v7 = (struct s_140186460_33 *)sub_14503e0d0(((void *)(v6->f0x28_64)));
            v6 = (struct s_140186460_2 *)v6->f0x30_64;
            v8 = (uint32_t)v7->f0xa_16 & 0x200;
        } while (v6 != NULL && (uint16_t)v8 == 0);
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_44 = 71;
        v2 = (struct class_146632900 *)v9->vt->vf14__purecall(v9, a3, 464, &local_44);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            return 0;
        }
        v10 = v5 | ((uint32_t)v3 & 0x21) | v4 | v8;
        v11 = (struct s_140186640_1 *)VCALL(a2, 28)(a2);
        v12 = (struct s_140186460_34 *)a5;
        ((struct class_146632900 *)(v2))->ctor(v12, v11, v10);
        v12->f0x28_64 = (uint64_t)v2;
    }
    sub_140183190(((struct class_146632810 *)(v2)), a2, a3, ((struct s_140183190_3 *)(local_50)), ((uint64_t)(this)), a6);
    return (uint64_t)v2;
}

struct class_146632900 *class_146632900::ctor(void *a2, struct s_140186640_1 *a3, uint32_t a4)
{
    void *v1;
    uint8_t local_38[16];

    sub_140186600(((struct s_140045f20_0 *)(local_38)), (uint8_t)((a4 >> 9) & 1));
    ((struct class_146632880 *)((struct class_146632880 *)this))->ctor_2(a2, ((struct s_140182c70_2 *)(local_38)), a4);
    v1 = *(ptr_u *)local_38;
    VCALL(v1, 2)(v1, *(uint64_u *)&local_38[8]);
    this->vt = ((struct class_146632900_vtbl *)((void *)&g_146632900));
    this->f0xc0_64 = 0;
    ((struct class_1466324c0 *)((struct class_1466324c0 *)((uint64_t)this + 208)))->ctor(a3);
    *(uint64_u *)(((char *)((void *)this)) + 448) = 0x80000000800000;
    *(uint64_u *)(((char *)((void *)this)) + 456) = 0x7f7fffff7f7fffff;
    return this;
}

struct s_140186600_0 *sub_140186600(struct s_140186600_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = a2 != 0 ? (void *)&g_149e30368 : (void *)&g_149e30358;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_64 = 0;
    VCALL(v1, 1)(v1, 0);
    return a1;
}

struct class_1466324c0 *class_1466324c0::ctor(struct s_140186640_1 *a2)
{
    uint128_t xmm0;
    uint64_t v1, v3, v4;
    void *v2;

    *(uint128_u *)(((char *)((void *)this)) + 8) = v_eq32x4(xmm0, xmm0);
    this->vt = ((struct class_1466324c0_vtbl *)((void *)&g_1466324c0));
    this->f0x18_64 = (uint64_t)a2;
    this->f0x20_32 = 0;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = *(uint64_u *)&g_14abcc310;
        this->f0x28_64 = 0;
        this->f0x40_64 = v1;
        v2 = (void *)&g_14abcc310;
    } else {
        v3 = a2->f0x58_64;
        this->f0x28_64 = 0;
        this->f0x40_64 = v3;
        v1 = a2->f0x58_64;
        v2 = ((char *)((void *)a2)) + 88;
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = v1;
    v4 = *(uint64_u *)v2;
    this->f0x78_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x80_64 = v4;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 148) = 0;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 192) = v256(0, 0, 0, 0);
    this->f0xe0_64 = (uint64_t)&g_146d328f8;
    return this;
}

struct class_146638780 *class_146638780::deleting_dtor(uint32_t a2)
{
    void *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_146638780_vtbl *)((void *)&g_146638780));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    ((struct class_14674aa20 *)((struct class_14674aa20 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

struct class_146630f40 *sub_140186750(uint64_t a1, uint64_t a2, struct s_140186c00_2 *a3, uint64_t a4)
{
    struct class_14663bde0 *v1;
    struct class_146630f40 *v2;
    uint32_t local_24;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_24 = 71;
    v2 = (struct class_146630f40 *)v1->vt->vf14__purecall(v1, a2, 152, &local_24);
    if (v2 != NULL) {
        ((struct class_146630f40 *)(v2))->ctor(a2, a3, a4);
    }
    return v2;
}

struct class_146630ee0 *sub_1401867b0(uint64_t a1, uint64_t a2, struct s_140186a20_2 *a3, uint64_t a4)
{
    struct class_14663bde0 *v1;
    struct class_146630ee0 *v2;
    uint32_t local_24;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_24 = 71;
    v2 = (struct class_146630ee0 *)v1->vt->vf14__purecall(v1, a2, 152, &local_24);
    if (v2 != NULL) {
        ((struct class_146630ee0 *)(v2))->ctor(a2, a3, a4);
    }
    return v2;
}

struct class_146630f10 *sub_140186810(uint64_t a1, uint64_t a2, struct s_140186b10_2 *a3, uint64_t a4)
{
    struct class_14663bde0 *v1;
    struct class_146630f10 *v2;
    uint32_t local_24;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_24 = 71;
    v2 = (struct class_146630f10 *)v1->vt->vf14__purecall(v1, a2, 152, &local_24);
    if (v2 != NULL) {
        ((struct class_146630f10 *)(v2))->ctor(a2, a3, a4);
    }
    return v2;
}

uint64_t class_146632020::vf2(uint64_t a2, uint64_t a3)
{
    sub_140186d00(((struct class_146568df0 *)(((char *)((void *)this)) + 56)), (uint32_t)a2, (uint32_t)a3);
    return ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf2(a2, a3);
}

int32_t class_146638780::vf16(struct s_14012ea30_0 *a2)
{
    void *v1;
    uint64_t v2;
    struct s_1401868b0_32 *v3;
    uint8_t v4;
    uint32_t v5;

    v1 = (void *)this->f0x28_64;
    v2 = VCALL(v1, 16)(v1);
    v3 = (struct s_1401868b0_32 *)this->f0x20_64;
    v4 = (v3 != NULL) | (uint8_t)v2;
    v5 = (v2 & 0xffffffffffffff00) | v4;
    if (__builtin_expect(!!(v4 != 1), 1)) {
        return v5;
    }
    if ((uint8_t)v2 == 0) {
        a2->f0x0_32 = v3->f0x0_32;
        a2->f0x4_32 = v3->f0x4_32;
        a2->f0x8_32 = v3->f0x8_32;
        a2->f0xc_32 = v3->f0xc_32;
        a2->f0x10_32 = v3->f0x10_32;
        a2->f0x14_32 = v3->f0x14_32;
        a2->f0x18_32 = v3->f0x18_32;
        a2->f0x1c_32 = v3->f0x1c_32;
    } else {
        if (v3 == NULL) {
            return v5;
        }
        sub_14503e1d0(a2, v3);
    }
    return v5;
}

struct class_146630f40 *class_146630f40::vf0(uint32_t a2)
{
    struct s_140181f60_0 *v1, *v3, *v4;
    void *v2, *v5, *v7, *v10;
    struct s_140181f60_0 *v6, *v8, *v9;
    struct class_14663bde0 *v11;

    this->vt = ((struct class_146630f40_vtbl *)((void *)&g_146630f40));
    v1 = (struct s_140181f60_0 *)this->f0x80_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)this)) + 88;
        sub_14503e5b0(v1);
        v3 = (struct s_140181f60_0 *)this->f0x80_64;
        sub_140181f60(v3, ((struct s_140181fb0_3 *)(v2)));
        sub_14503e5c0(v3);
        v4 = (struct s_140181f60_0 *)this->f0x80_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            sub_14503e5c0(v4);
        }
    }
    v5 = (void *)this->f0x70_64;
    VCALL(v5, 2)(v5, this->f0x78_64);
    v6 = (struct s_140181f60_0 *)this->f0x40_64;
    if (v6 != NULL) {
        v7 = ((char *)((void *)this)) + 24;
        sub_14503e5b0(v6);
        v8 = (struct s_140181f60_0 *)this->f0x40_64;
        sub_140181f60(v8, ((struct s_140181fb0_3 *)(v7)));
        sub_14503e5c0(v8);
        v9 = (struct s_140181f60_0 *)this->f0x40_64;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            sub_14503e5c0(v9);
        }
    }
    v10 = (void *)this->f0x30_64;
    VCALL(v10, 2)(v10, this->f0x38_64);
    if (a2 != 0) {
        v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11->vt->vf12__purecall(v11, this);
    }
    return this;
}

struct class_146630ee0 *class_146630ee0::ctor(uint64_t a2, struct s_140007210_32 *a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v5;
    uint8_t local_48[16];

    this->f0x8_64 = a4;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146630ee0_vtbl *)((void *)&g_146630ee0));
    sub_140184450(((struct s_140045f20_0 *)(local_48)), 10, a3->f0x8_64);
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    v1 = *(ptr_u *)local_48;
    this->f0x30_64 = (uint64_t)v1;
    v2 = *(uint64_u *)&local_48[8];
    this->f0x38_64 = v2;
    VCALL(v1, 1)(v1, v2);
    this->f0x40_64 = 0;
    this->f0x50_64 = a2;
    this->f0x48_8 = 0;
    v3 = *(ptr_u *)local_48;
    VCALL(v3, 2)(v3, *(uint64_u *)&local_48[8]);
    sub_140184450(((struct s_140045f20_0 *)(local_48)), 11, 0);
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0;
    v4 = *(ptr_u *)local_48;
    this->f0x70_64 = (uint64_t)v4;
    v5 = *(uint64_u *)&local_48[8];
    this->f0x78_64 = v5;
    VCALL(v4, 1)(v4, v5);
    this->f0x80_64 = 0;
    this->f0x90_64 = a2;
    this->f0x88_8 = 0;
    v6 = *(ptr_u *)local_48;
    VCALL(v6, 2)(v6, *(uint64_u *)&local_48[8]);
    return this;
}

struct class_146630f10 *class_146630f10::ctor(uint64_t a2, struct s_140007210_32 *a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v5;
    uint8_t local_48[16];

    this->f0x8_64 = a4;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146630f10_vtbl *)((void *)&g_146630f10));
    sub_140184550(((struct s_140045f20_0 *)(local_48)), 12, a3->f0x8_64);
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    v1 = *(ptr_u *)local_48;
    this->f0x30_64 = (uint64_t)v1;
    v2 = *(uint64_u *)&local_48[8];
    this->f0x38_64 = v2;
    VCALL(v1, 1)(v1, v2);
    this->f0x40_64 = 0;
    this->f0x50_64 = a2;
    this->f0x48_8 = 0;
    v3 = *(ptr_u *)local_48;
    VCALL(v3, 2)(v3, *(uint64_u *)&local_48[8]);
    sub_140184550(((struct s_140045f20_0 *)(local_48)), 13, 0);
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0;
    v4 = *(ptr_u *)local_48;
    this->f0x70_64 = (uint64_t)v4;
    v5 = *(uint64_u *)&local_48[8];
    this->f0x78_64 = v5;
    VCALL(v4, 1)(v4, v5);
    this->f0x80_64 = 0;
    this->f0x90_64 = a2;
    this->f0x88_8 = 0;
    v6 = *(ptr_u *)local_48;
    VCALL(v6, 2)(v6, *(uint64_u *)&local_48[8]);
    return this;
}

struct class_146630f40 *class_146630f40::ctor(uint64_t a2, struct s_140007210_32 *a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2, v5;
    uint8_t local_48[16];

    this->f0x8_64 = a4;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146630f40_vtbl *)((void *)&g_146630f40));
    sub_140182060(((struct s_140045f20_0 *)(local_48)), 14, 0);
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    v1 = *(ptr_u *)local_48;
    this->f0x30_64 = (uint64_t)v1;
    v2 = *(uint64_u *)&local_48[8];
    this->f0x38_64 = v2;
    VCALL(v1, 1)(v1, v2);
    this->f0x40_64 = 0;
    this->f0x50_64 = a2;
    this->f0x48_8 = 0;
    v3 = *(ptr_u *)local_48;
    VCALL(v3, 2)(v3, *(uint64_u *)&local_48[8]);
    sub_140182060(((struct s_140045f20_0 *)(local_48)), 15, 0);
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    this->f0x68_32 = 0;
    v4 = *(ptr_u *)local_48;
    this->f0x70_64 = (uint64_t)v4;
    v5 = *(uint64_u *)&local_48[8];
    this->f0x78_64 = v5;
    VCALL(v4, 1)(v4, v5);
    this->f0x80_64 = 0;
    this->f0x90_64 = a2;
    this->f0x88_8 = 0;
    v6 = *(ptr_u *)local_48;
    VCALL(v6, 2)(v6, *(uint64_u *)&local_48[8]);
    this->sub_140181ff0(a3->f0x8_64);
    return this;
}

void sub_140186d00(struct s_140186d00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v5, *v6;

    v1 = a1->f0x20_64;
    if (v1 == a3) {
        sub_141aa4da0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 24)), ((uint64_t)(((char *)((void *)a1)) + 24)), 0); return;
    }
    v2 = (void *)a1->f0x18_64;
    if (a3 != 0) {
        v3 = (uint64_t)v2 + (a2 << 3) - 8;
        v4 = a3;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if ((void *)v5 != &g_146d328f8) {
                sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v5)));
            }
            v4 = v4 - 1;
        } while (v4 != 0);
        v1 = a1->f0x20_64;
        v2 = (void *)a1->f0x18_64;
    }
    v6 = ((char *)(v2)) + (a2 << 3);
    memmove(v6, ((char *)(v6)) + (a3 << 3), (v1 - a3 - a2) << 3);
    a1->f0x20_64 = a1->f0x20_64 - a3;
    return;
}

struct class_146630e30 *class_146630e30::vf0(uint32_t a2)
{
    void *v1, *v3, *v6, *v8, *v11, *v13, *v16;
    struct s_140181f60_0 *v2, *v4, *v5;
    struct s_140181f60_0 *v7, *v9, *v10;
    struct s_140181f60_0 *v12, *v14, *v15;
    struct class_14663bde0 *v17;

    this->vt = ((struct class_146630e30_vtbl *)((void *)&g_146630e30));
    v1 = (void *)this->f0xe8_64;
    if ((void *)v1 != &g_146d328f8) {
        sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v1)));
    }
    v2 = (struct s_140181f60_0 *)this->f0xc8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = ((char *)((void *)this)) + 160;
        sub_14503e5b0(v2);
        v4 = (struct s_140181f60_0 *)this->f0xc8_64;
        sub_140181f60(v4, ((struct s_140181fb0_3 *)(v3)));
        sub_14503e5c0(v4);
        v5 = (struct s_140181f60_0 *)this->f0xc8_64;
        if (v5 != NULL) {
            sub_14503e5c0(v5);
        }
    }
    v6 = (void *)this->f0xb8_64;
    VCALL(v6, 2)(v6, this->f0xc0_64);
    v7 = (struct s_140181f60_0 *)this->f0x88_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = ((char *)((void *)this)) + 96;
        sub_14503e5b0(v7);
        v9 = (struct s_140181f60_0 *)this->f0x88_64;
        sub_140181f60(v9, ((struct s_140181fb0_3 *)(v8)));
        sub_14503e5c0(v9);
        v10 = (struct s_140181f60_0 *)this->f0x88_64;
        if (v10 != NULL) {
            sub_14503e5c0(v10);
        }
    }
    v11 = (void *)this->f0x78_64;
    VCALL(v11, 2)(v11, this->f0x80_64);
    v12 = (struct s_140181f60_0 *)this->f0x48_64;
    if (v12 != NULL) {
        v13 = ((char *)((void *)this)) + 32;
        sub_14503e5b0(v12);
        v14 = (struct s_140181f60_0 *)this->f0x48_64;
        sub_140181f60(v14, ((struct s_140181fb0_3 *)(v13)));
        sub_14503e5c0(v14);
        v15 = (struct s_140181f60_0 *)this->f0x48_64;
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            sub_14503e5c0(v15);
        }
    }
    v16 = (void *)this->f0x38_64;
    VCALL(v16, 2)(v16, this->f0x40_64);
    if (a2 != 0) {
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17->vt->vf12__purecall(v17, this);
    }
    return this;
}

uint64_t class_146632570::vf2(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_1406febe0_0 *v3;
    struct s_140186f10_33 *v4;

    if (a3 + a2 <= a2) {
        return ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf2(a2, a3);
    }
    v1 = a2;
    v2 = a3;
    do {
        v3 = ((struct s_14061c3e0_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x10_64 + (v1 << 3)) + 56)));
        v4 = (struct s_140186f10_33 *)sub_1406febe0(v3);
        if (v4 == NULL) goto continue_b3;
        if (v4->f0x90_64 != 0) {
            sub_1412643b0(this, ((struct s_140186f10_32 *)(((char *)((void *)v3)) + 112)));
            *(uint128_t *)&v4->f0x90_64 = 0;
        }
    continue_b3:
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v2 != 0);
    return ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->vf2(a2, a3);
}

void sub_140186fb0(struct s_140186fb0_0 *a1)
{
    struct class_146630f80 *v1, *v11;
    uint64_t v2, v9, v10;
    void *v3, *v5, *v7, *v8;
    struct s_140186fb0_32 *v4;
    struct s_140186fb0_33 *v6;

    v1 = (struct class_146630f80 *)a1->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x110_64;
    if (v2 != 0) {
        do {
            v3 = (void *)a1->f0x108_64;
            v4 = ((struct s_140186fb0_32 *)(*(ptr_u *)v3));
            if (__builtin_expect(!!(v2 != 1), 0)) {
                memmove(v3, ((char *)(v3)) + 8, (v2 << 3) - 8);
                a1->f0x110_64 = a1->f0x110_64 - 1;
            } else {
                sub_1456aa450(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 264)), ((char *)((void *)a1)) + 264, 0);
            }
            v5 = ((char *)((void *)v4)) + 8;
            v6 = (struct s_140186fb0_33 *)v4->f0x10_64;
            for (; v6 != v5; v6 = ((struct s_140186fb0_33 *)(v6->f0x8_64))) {
                v7 = (void *)v6->f0x10_64;
                if (v7 == NULL) continue;
                v8 = ((char *)(v7)) + 48;
                v9 = 56;
                do {
                    v10 = *(uint64_u *)(((char *)(v8)) + 40);
                    if (v10 != 0 && v10 != 2989) {
                        v11 = (struct class_146630f80 *)a1->f0x98_64;
                        v11->vt->vf7(v11, v8);
                    }
                    v8 = ((char *)(v8)) + 72;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            sub_1456aa450(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 288)), ((char *)((void *)a1)) + 288, a1->f0x128_64 + 1);
            *(ptr_u *)(a1->f0x120_64 + (a1->f0x128_64 << 3) - 8) = v4;
            v2 = a1->f0x110_64;
        } while (v2 != 0);
        v1 = (struct class_146630f80 *)a1->f0x98_64;
    }
    v1->vt->vf2(v1, a1);
    if (__builtin_expect(!!(a1->f0xa8_64 != 0), 0)) {
        sub_1415a3910(((struct class_14663bd40 *)(a1->f0xa8_64)));
        a1->f0xa8_64 = 0;
    }
    return;
}

uint64_t sub_140187100(void *a1)
{
    return VCALL(a1, 6)(a1);
}

void sub_140187110(void *a1, void *a2, void *a3)
{
    struct s_140187110_34 *v1;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v27, v34, v35, v36, v37, v38, v44,
        v45, v47, v48, v49, v50, v51, v55, v57, v58;
    void *v4, *v19, *v25, *v39, *v40, *v52, *v53, *v54, *v56, *v59;
    struct class_14663bde0 *v6;
    uint8_t v9, v43, v46;
    struct class_14663bde0 *v16;
    struct s_140187110_32 *v17, *v33;
    uint128_t v20, v22, v24, v26, v28, v31;
    v256_t v21, v23, v29, v30, v32;
    struct s_140187110_33 *v41;
    uint32_t v42;
    struct class_14663bde0 *v60;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint32_t local_7c;

    local_a0 = (uint64_t)a1;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)local_a0 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                    if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_7c = 2;
        v17 = (struct s_140187110_32 *)v16->vt->vf14__purecall(v16, a2, v7 * 24 + 16, &local_7c);
        v18 = v7 - 1;
        v19 = (void *)local_a0;
        *(ptr_u *)local_98 = v17;
        v17->f0x0_64 = 0;
        v20 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v21 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = u128(0x1, 0x0);
        v25 = ((char *)((void *)v17)) + 16;
        v26 = u128(0x3, 0x2);
        v27 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v28 = v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v22);
            if (((uint8_t)~(uint32_t)v28 & 1) != 0) {
                *(uint64_u *)v25 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v28, v28, 2, 2, 2, 2) ^ v20) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 24) = 0xfffffffffffffffe;
            }
            v29 = concat256_128(v26, v24);
            v30 = v_sgt64x4(xor256(v29, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v31 = extract64_256(v30, 128);
            if (((uint8_t)((v_shuffle64x2(v31, v31, 0, 0) ^ v20) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v30, 128), extract128_256(v30, 128), 2, 2, 2, 2) ^ v20) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v25)) + 72) = 0xfffffffffffffffe;
            }
            v32 = v_add64x4(v29, v256(0x4, 0x4, 0x4, 0x4));
            v24 = trunc128_256(v32);
            v25 = ((char *)(v25)) + 96;
            v26 = extract128_256(v32, 128);
            v27 = v27 - 4;
        } while (v27 != 0);
        v33 = ((struct s_140007b80_0 *)(*(ptr_u *)v19));
        if (v33 == NULL) {
            *(ptr_u *)v19 = v17;
            return;
        }
        v34 = v33->f0x8_64;
        *(ptr_u *)&local_98[8] = a2;
        *(uint64_u *)&local_98[16] = v34;
        v35 = 0;
        v36 = 0;
        v37 = __clobbered_r8;
        do {
            v38 = *(uint64_u *)v19 + v35 * 24;
            v39 = (void *)(v38 + 16);
            if (*(uint64_u *)v39 == -2) goto continue_b29;
            v40 = (void *)(v38 + 32);
            v41 = ((struct s_140187110_33 *)(*(ptr_u *)v40));
            v42 = v41->f0x14_32 ^ v41->f0x10_32;
            v43 = v41->f0x19_8 * 3 + v41->f0x18_8;
            v44 = (v41->f0x20_64 >> 2) ^ v41->f0x28_64;
            v45 = *(uint32_u *)v41->f0x30_64;
            v46 = v41->f0x1b_8 * 3 + v41->f0x1a_8;
            if (__builtin_expect(!!(v17 == NULL), 0)) {
                v47 = 8;
                sub_140187110(local_98, ((void *)(*(uint64_u *)&local_98[8])), ((void *)(v47)));
                v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
                v36 = v17->f0x0_64;
                v19 = (void *)local_a0;
            } else {
                v48 = v17->f0x8_64;
                if (__builtin_expect(!!(v36 * 5 > (v48 << 2) + 4), 0)) {
                    v49 = (v48 + 1) << 1;
                    sub_140187110(local_98, ((void *)(*(uint64_u *)&local_98[8])), ((void *)(v49)));
                    v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
                    v36 = v17->f0x0_64;
                    v19 = (void *)local_a0;
                }
            }
            v36 = v36 + 1;
            v17->f0x0_64 = v36;
            v50 = v17->f0x8_64;
            v51 = (v44 ^ v45 ^ (((uint32_t)v46 << 4) ^ (v42 ^ ((uint32_t)v43 << 2)))) & v50;
            v52 = ((char *)((void *)v17)) + v51 * 24;
            v53 = ((char *)(v52)) + 16;
            v37 = *(uint64_u *)v53;
            if (v37 == -2) {
                *(uint64_u *)v53 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v52)) + 32) = *(uint64_u *)v40;
            } else {
                v54 = ((char *)((void *)v17)) + 16;
                v55 = v51;
                do {
                    v55 = (v55 + 1) & v50;
                    v56 = ((char *)(v54)) + v55 * 24;
                } while (*(uint64_u *)v56 != -2);
                v57 = *(uint64_u *)(((char *)(v52)) + 24);
                if (v57 != v51) {
                    v58 = v57;
                    do {
                        v59 = ((char *)(v54)) + v58 * 24;
                        v58 = *(uint64_u *)v59;
                    } while (v58 != v51);
                    *(uint64_u *)v56 = v37;
                    *(uint64_u *)(((char *)(v56)) + 8) = v57;
                    *(uint64_u *)(((char *)(v56)) + 16) = *(uint64_u *)(((char *)(v52)) + 32);
                    *(uint64_u *)v59 = v55;
                    v55 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v56 = v37;
                    *(uint64_u *)(((char *)(v56)) + 8) = v51;
                    *(uint64_u *)(((char *)(v56)) + 16) = *(uint64_u *)(((char *)(v52)) + 32);
                }
                v37 = *(uint64_u *)v40;
                v19 = (void *)local_a0;
                *(uint64_u *)(((char *)(v52)) + 32) = v37;
                *(uint64_u *)v53 = v55;
            }
            *(uint64_u *)(((char *)(v52)) + 24) = v51;
            *(uint64_u *)v39 = 0xfffffffffffffffe;
        continue_b29:
            v35 = v35 + 1;
        } while (v35 <= *(uint64_u *)&local_98[16]);
        v60 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v60->vt->vf12__purecall(v60, *(uint64_u *)v19, v37, v19);
        v19 = (void *)local_a0;
        *(ptr_u *)v19 = v17;
    }
    return;
}

void sub_1401875d0(void *a1, void *a2, void *a3)
{
    struct s_1401875d0_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35, v36, v41, v42,
        v43, v44, v45, v46, v49, v51, v53, v54;
    void *v4, *v24, *v37, *v38, *v47, *v48, *v50, *v52, *v55;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    struct s_1401875d0_33 *v39;
    struct s_140185400_0 *v40;
    struct class_14663bde0 *v56;
    uint32_t local_94;
    uint8_t local_90[16];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if (__builtin_expect(!!((uint64_t)a3 < 8), 0)) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                    if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_7c = 2;
        v17 = (struct s_1401875d0_32 *)v16->vt->vf14__purecall(v16, a2, v7 * 24 + 16, &local_7c);
        v18 = v7 - 1;
        *(ptr_u *)local_90 = v17;
        v17->f0x0_64 = 0;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = ((char *)((void *)v17)) + 16;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 24) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) + 72) = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = ((char *)(v24)) + 96;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v32 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        *(ptr_u *)&local_90[8] = a2;
        v34 = 0;
        v35 = 0;
        do {
            v36 = *(uint64_u *)a1 + v34 * 24;
            v37 = (void *)(v36 + 16);
            if (*(uint64_u *)v37 == -2) goto continue_b31;
            v38 = (void *)(v36 + 32);
            v39 = ((struct s_1401875d0_33 *)(*(ptr_u *)v38));
            v40 = (struct s_140185400_0 *)v39->f0x30_64;
            if (v40 == NULL) {
                v41 = 0;
            } else {
                v41 = sub_140185400(v40, v39->f0x40_32);
            }
            if (v17 == NULL) {
                local_94 = v41;
                v42 = 8;
                sub_1401875d0(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v42)));
                v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                v41 = local_94;
                v35 = v17->f0x0_64;
            } else {
                v43 = v17->f0x8_64;
                if (v35 * 5 > (v43 << 2) + 4) {
                    local_94 = v41;
                    v44 = (v43 + 1) << 1;
                    sub_1401875d0(local_90, ((void *)(*(uint64_u *)&local_90[8])), ((void *)(v44)));
                    v17 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
                    v41 = local_94;
                    v35 = v17->f0x0_64;
                }
            }
            v45 = v17->f0x8_64;
            v35 = v35 + 1;
            v17->f0x0_64 = v35;
            v46 = (uint32_t)v41 & (uint32_t)v45;
            v47 = ((char *)((void *)v17)) + v46 * 24;
            v48 = ((char *)(v47)) + 16;
            v49 = *(uint64_u *)v48;
            if (v49 == -2) {
                *(uint64_u *)v48 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v47)) + 32) = *(uint64_u *)v38;
            } else {
                v50 = ((char *)((void *)v17)) + 16;
                v51 = v46;
                do {
                    v51 = (v51 + 1) & v45;
                    v52 = ((char *)(v50)) + v51 * 24;
                } while (*(uint64_u *)v52 != -2);
                v53 = *(uint64_u *)(((char *)(v47)) + 24);
                if (v53 != v46) {
                    v54 = v53;
                    do {
                        v55 = ((char *)(v50)) + v54 * 24;
                        v54 = *(uint64_u *)v55;
                    } while (v54 != v46);
                    *(uint64_u *)v52 = v49;
                    *(uint64_u *)(((char *)(v52)) + 8) = v53;
                    *(uint64_u *)(((char *)(v52)) + 16) = *(uint64_u *)(((char *)(v47)) + 32);
                    *(uint64_u *)v55 = v51;
                    v51 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v52 = v49;
                    *(uint64_u *)(((char *)(v52)) + 8) = v46;
                    *(uint64_u *)(((char *)(v52)) + 16) = *(uint64_u *)(((char *)(v47)) + 32);
                }
                *(uint64_u *)(((char *)(v47)) + 32) = *(uint64_u *)v38;
                *(uint64_u *)v48 = v51;
            }
            *(uint64_u *)(((char *)(v47)) + 24) = v46;
            *(uint64_u *)v37 = 0xfffffffffffffffe;
        continue_b31:
            v34 = v34 + 1;
        } while (v34 <= v33);
        v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v56->vt->vf12__purecall(v56, *(uint64_u *)a1);
        *(ptr_u *)a1 = v17;
    }
    return;
}
