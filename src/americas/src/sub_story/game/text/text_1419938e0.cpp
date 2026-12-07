#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d075d0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/text/text_14189e2c0.h"
#include "americas/src/sub_story/game/text/text_14195c8b0.h"
#include "americas/src/sub_story/game/text/text_141993ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1419938e0(struct s_1419938e0_0 *a1)
{
    a1->f0x138_8 = a1->f0x138_8 | 0x10;
    sub_1419938f0(a1, 0); return;
}

void sub_1419938f0(struct s_1419938f0_0 *a1, uint32_t a2)
{
    struct class_14663e450 *v1;
    uint64_t v2, v8;
    struct class_146636ac0 *v3, *v11, *v15;
    void *v4, *v6;
    struct s_1419938f0_32 *v5, *v7, *v12, *v14;
    struct s_1419938f0_33 *v9;
    struct class_146635ac0 *v10, *v13;

    if (a1->f0x108_64 != 0) {
        return;
    }
    v1 = (struct class_14663e450 *)a1->f0x20_64;
    v2 = a1->f0xb0_64;
    v3 = (struct class_146636ac0 *)v1->f0x10_64;
    v4 = ((char *)((void *)v3)) + 112;
    v5 = (struct s_1419938f0_32 *)v3->f0x80_64;
    for (; v4 != v5; v5 = ((struct s_140d07290_33 *)(v5->f0x10_64))) {
        if (__builtin_expect(!!(v5->f0x20_64 == v2 && v5->f0x30_8 == (uint8_t)a2), 0)) {
            v5->f0x18_32 = v5->f0x18_32 + 1;
            a1->f0x108_64 = (uint64_t)v5;
            return;
        }
    }
    v6 = (void *)v3->f0x48_64;
    a1->f0x108_64 = v1->vt->vf6(v1, v6, v2, a2);
    v7 = (struct s_1419938f0_32 *)a1->f0x108_64;
    v7->f0x2c_32 = *(uint32_u *)(*(uint64_u *)(a1->f0xb0_64 + 96) + 228);
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        v8 = 0;
    } else {
        v9 = (struct s_1419938f0_33 *)a1->f0xb0_64;
        v8 = VCALL(v9, 5)(v9);
        v7 = (struct s_1419938f0_32 *)a1->f0x108_64;
    }
    v7->f0x28_32 = v8;
    v10 = (struct class_146635ac0 *)VCALL(v6, 10)(v6, 128, 0);
    v11 = ((struct class_146636ac0 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
    ((struct class_146635ac0 *)(v10))->ctor(v11, ((void *)(a1->f0xb0_64)), v11->f0x240_64);
    v12 = (struct s_1419938f0_32 *)a1->f0x108_64;
    v13 = (struct class_146635ac0 *)v12->f0x38_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v13)));
        v14 = (struct s_1419938f0_32 *)a1->f0x108_64;
    } else {
        v14 = v12;
    }
    v12->f0x38_64 = (uint64_t)v10;
    v15 = ((struct class_146636ac0 *)(*(ptr_u *)(a1->f0x20_64 + 16)));
    v14->f0x10_64 = v15->f0x80_64;
    v14->f0x8_64 = (uint64_t)v15 + 112;
    *(ptr_u *)(v15->f0x80_64 + 8) = v14;
    v15->f0x80_64 = (uint64_t)v14;
    return;
}

struct class_14663e440 *class_14663e450__vf6(uint64_t a1, void *a2, uint64_t a3, uint8_t a4)
{
    struct class_14663e440 *v1;
    uint128_t v2;

    v1 = (struct class_14663e440 *)VCALL(a2, 10)(a2, 88, 0,   &v2);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = v_eq32x4(v2, v2);
        v1->f0x18_32 = 1;
        v1->f0x20_64 = a3;
        v1->f0x30_8 = a4;
        v1->f0x38_64 = 0;
        v1->vt = ((struct class_14663e440_vtbl *)((void *)&g_14663e440));
        v1->f0x50_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 64) = 0;
    }
    return v1;
}

struct class_146635ac0 *class_146635ac0::ctor(struct class_146636ac0 *a2, void *a3, uint64_t a4)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146635ac0_vtbl *)((void *)&g_146635ac0));
    this->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    sub_140ebb920(((char *)((void *)this)) + 80);
    sub_140ebb920(((char *)((void *)this)) + 88);
    sub_140ebb920(((char *)((void *)this)) + 96);
    sub_140ebb920(((char *)((void *)this)) + 104);
    this->f0x70_32 = 0x3f800000;
    this->f0x78_64 = (uint64_t)a2;
    this->f0x30_64 = (uint64_t)a3;
    this->f0x38_64 = 0;
    this->f0x40_64 = a4;
    sub_141993b30(this);
    return this;
}

void sub_141993b30(struct class_146635ac0 *a1)
{
    struct class_14663bde0 *v1;
    struct class_146635af0 *v2;
    struct class_14663bde0 *v3;
    struct s_141993b30_32 *v4;
    struct class_14663bde0 *v5;
    struct class_146638560 *v6, *v8;
    struct s_14503e5b0_0 *v7;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_30 = 75;
    v2 = (struct class_146635af0 *)v1->vt->vf14__purecall(v1, a1, 136, &local_30);
    ((struct class_146635af0 *)(v2))->ctor();
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_2c = 2;
    v4 = (struct s_141993b30_32 *)v3->vt->vf14__purecall(v3, a1, 64, &local_2c);
    ((struct class_146635df0 *)((struct class_146635df0 *)v4))->ctor_2(((struct class_146568df0 *)(v2)), 0);
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v6 = (struct class_146638560 *)v5->vt->vf10__purecall(v5, 64, 0);
    v7 = (struct s_14503e5b0_0 *)v4->f0x18_64;
    v6->f0x8_32 = 1;
    v6->vt = ((struct class_146638560_vtbl *)((void *)&g_146638568));
    *(uint128_u *)(((char *)((void *)v6)) + 16) = 0;
    sub_140eb6650(((char *)((void *)v6)) + 32);
    v6->f0x28_64 = 0x3f800000;
    if (v7 != NULL) {
        sub_14503e5b0(v7);
    }
    v6->f0x30_64 = (uint64_t)v7;
    v6->vt = ((struct class_146638560_vtbl *)((void *)&g_146638560));
    v6->f0x38_64 = 0;
    v8 = (struct class_146638560 *)a1->f0x48_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14503e5c0(((struct class_146568df0 *)(v8)));
    }
    a1->f0x48_64 = (uint64_t)v6;
    sub_140d07710(v4);
    sub_14503e5c0(((struct class_146568df0 *)(v2)));
    return;
}

struct class_146635af0 *class_146635af0::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146635af0_vtbl *)((void *)&g_146638570));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_146635af0_vtbl *)((void *)&g_146635af0));
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    return this;
}
