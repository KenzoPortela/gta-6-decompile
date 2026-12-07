#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140103590.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a360.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/system/system_140b609f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/physics/physics_140c00c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/scene/scene_140fd0d10.h"
#include "americas/src/sub_story/game/physics/physics_140fd0e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/physics/physics_141fe5d70.h"
#include "americas/src/sub_story/game/physics/physics_141fe5e70.h"
#include "americas/src/sub_story/game/physics/physics_141fe6050.h"
#include "americas/src/sub_story/game/network/network_142564320.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146396d00::vf19()
{
    struct s_140bfe350_1 *v1;
    uint8_t v2, v3, v4, v11;
    struct s_140bfe220_32 *v5;
    uint16_t v6;
    void *v7;
    uint64_t v8, v9;
    struct s_140bfe220_33 *v10;
    uint32_t v12;

    v1 = (struct s_140bfe350_1 *)this->vt->vf20(this);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = this->f0x2be_8;
    if (__builtin_expect(!!((v2 & 4) != 0), 0)) {
        v3 = v2 & 0xfb;
        v4 = v3;
        this->f0x2be_8 = v3;
        v5 = ((struct s_1400682f0_33 *)(*(ptr_u *)(this->f0x8_64 + ((uint64_t)*(uint8_t *)&g_148efed94 << 3) + 112)));
        if (v5 != NULL) {
            v6 = v5->f0x10_16;
            if (v6 != 0) {
                v7 = (void *)v5->f0x8_64;
                v8 = (uint32_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                    if (v10 == NULL) goto continue_b17;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x4dd307d3)   != 0) {
                        sub_140532480(((struct class_146396a60 *)(v10)));
                    }
                continue_b17:
                    v9 = v9 + 8;
                } while (v8 != v9);
                v4 = this->f0x2be_8;
            }
        }
    } else {
        v4 = v2;
    }
    if ((v4 & 0x10) != 0) {
        sub_140bfe350(this, v1);
        v4 = this->f0x2be_8;
    }
    if ((v4 & 8) != 0) {
        sub_140bfee80(this);
        v4 = this->f0x2be_8;
    }
    if ((v4 & 0x20) != 0) {
        v11 = (v4 & 0x40) >> 6;
        sub_140bff4e0(this, this->vt->vf20(this), v11);
    }
    v12 = this->f0x2c8_32;
    if (v12 != this->f0x2c4_32) {
        return sub_140c00b10(this);
    }
    return v12;
}

void sub_140bfe350(struct class_146396d00 *a1, struct s_140bfe350_1 *a2)
{
    uint128_t v1;
    struct s_140bfe350_32 *v2;

    if ((a1->f0x340_8 & 2) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140bfe350_32 *)sub_144e23c00(a2->f0x9c_32);
        if (v2 == NULL) {
            ((void (*)(FD_ANYARGS))sub_1410929b0)(a1, a2,   &v1);
        } else if ((uint8_t)sub_144e23d10(v2->f0x48_32) == 0) {
            ((void (*)(FD_ANYARGS))sub_1410929b0)(a1, a2,   &v1);
        } else {
            v1 = sub_141093050();
        }
    }
    a1->f0x28c_32 = v1;
    a1->f0x2be_8 = a1->f0x2be_8 & 0xef;
    return;
}

struct class_146393c80 *class_146393c80::vf3(uint32_t a2)
{
    struct s_140bfe3b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15a0));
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

void class_146397030::vf19()
{
    uint32_t v1;

    if (this->f0xc40_32 == 0) {
        return;
    }
    if ((uint8_t)sub_140006170(this->f0xc38_32) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_14010a360(1) != 0), 0)) {
            v1 = this->f0xc40_32;
            if (v1 < (uint32_t)sub_144e4ba80()) {
                sub_140c00c50(this); return;
            }
        }
    }
    return;
}

struct class_146394710 *class_146394710::vf3(uint32_t a2)
{
    struct s_140bfe4e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed1608));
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

void class_146394710::ctor()
{
    this->vt = ((struct class_146394710_vtbl *)((void *)&g_146394710));
    ((struct class_1463950b0 *)((struct class_1463950b0 *)((uint64_t)this + 336)))->dtor();
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor(); return;
}

void class_1463950b0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463950b0_vtbl *)((void *)&g_1463950b0));
    this->sub_140bfe640();
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void class_1463950b0::sub_140bfe640()
{
    uint32_t v1;
    void *v2, *v5, *v7, *v8;
    uint64_t v3, v4;
    struct s_140bfe640_32 *v6;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        this->f0x1c_32 = 0;
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = ((struct class_146393bb0 *)(*(ptr_u *)v5));
        v7 = (void *)v6->f0x50_64;
        sub_140bfdaf0(v6, ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7));
        v8 = *(ptr_u *)v5;
        if (v8 != NULL) {
            VCALL(v8, 3)(v8, 1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    this->f0x1c_32 = 0;
    return;
}

struct class_146393d50 *class_146393d50::vf3(uint32_t a2)
{
    void *v1;
    uint32_t v2, v5, v6, v7, v9, v11;
    uint64_t v3, v8, v10, v12;
    struct s_140bfe6b0_32 *v4;
    bool v13;

    v1 = (void *)this->f0x340_64;
    v2 = this->f0x33c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 488;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 488;
            v3 = v3 - 488;
        } while (v3 != 0);
        v1 = (void *)this->f0x340_64;
    }
    this->f0x33c_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 840 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x338_32 = 4;
    this->f0x340_64 = 0;
    ((struct class_14671a1e0 *)((struct class_14671a1e0 *)((uint64_t)this + 336)))->dtor();
    ((struct class_146393bb0 *)((struct class_146393bb0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15a8));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v4->f0x18_64 != 0), 0)) {
        sub_140189080(v4, this);
    }
    return this;
}

struct class_14671a1e0 *class_14671a1e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}

void class_146393bb0::ctor()
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v6;

    this->vt = ((struct class_146393bb0_vtbl *)((void *)&g_146393bb0));
    v1 = (void *)this->f0x100_64;
    v2 = this->f0xfc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + 15;
        v4 = ((uint64_t)v2 << 8) + ((uint64_t)v2 << 3);
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v1)) + v5 + 256);
            if (v6 != 0) {
                ((fn_t)v6)(((uint64_t)v3 + v5) & 0xfffffffffffffff0);
            }
            v5 = v5 + 264;
        } while (v4 != v5);
        v1 = (void *)this->f0x100_64;
    }
    this->f0xfc_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    sub_144fa9760(((struct s_140609c80_0 *)(((char *)((void *)this)) + 104)));
    sub_144fa9760(((struct s_140609c80_0 *)(((char *)((void *)this)) + 8))); return;
}

void class_14671a1e0::dtor()
{
    void *v1, *v4, *v5, *v8, *v9, *v13, *v14, *v17, *v20;
    uint32_t v2, v6, v10, v15, v18, v21;
    uint64_t v3, v7, v12, v16, v19, v23;
    struct s_140bfec60_0 *v11;
    struct s_140bfec60_0 *v22;

    this->vt = ((struct class_14671a1e0_vtbl *)((void *)&g_14671a1e0));
    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    this->f0x58_32 = 0;
    v1 = (void *)this->f0x68_64;
    v2 = this->f0x64_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (void *)this->f0x68_64;
    }
    v4 = ((char *)((void *)this)) + 112;
    this->f0x64_32 = 0;
    if (__builtin_expect(!!(v4 != v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x68_64 = (uint64_t)v4;
    this->f0x60_32 = 4;
    v5 = (void *)this->f0x158_64;
    v6 = this->f0x154_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        v5 = (void *)this->f0x158_64;
    }
    v8 = ((char *)((void *)this)) + 352;
    this->f0x154_32 = 0;
    if (__builtin_expect(!!(v8 != v5 && v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x158_64 = (uint64_t)v8;
    this->f0x150_32 = 4;
    this->f0x18_64 = 0;
    v9 = (void *)this->f0x50_64;
    v10 = this->f0x4c_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = ((struct s_140058f30_0 *)(((char *)(v9)) + 72));
        v12 = (uint64_t)v10 * 88;
        do {
            sub_140bfec60(v11);
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v11 - 48)))->dtor();
            v11 = ((struct s_140058f30_0 *)(((char *)((void *)v11)) + 88));
            v12 = v12 - 88;
        } while (v12 != 0);
        v9 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    v13 = ((char *)((void *)this)) + 448;
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    sub_140bfec50(((struct class_14655d110 *)(v13)));
    ((struct class_14655d110 *)((struct class_14655d110 *)v13))->dtor();
    v14 = (void *)this->f0x158_64;
    v15 = this->f0x154_32;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 4);
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 24;
            v16 = v16 - 24;
        } while (v16 != 0);
        v14 = (void *)this->f0x158_64;
    }
    this->f0x154_32 = 0;
    if (__builtin_expect(!!(v8 != v14 && v14 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    this->f0x150_32 = 4;
    this->f0x158_64 = 0;
    v17 = (void *)this->f0x68_64;
    v18 = this->f0x64_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = (uint64_t)v18 * 56;
        do {
            VCALL(v17, 0)(v17, 0);
            v17 = ((char *)(v17)) + 56;
            v19 = v19 - 56;
        } while (v19 != 0);
        v17 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (__builtin_expect(!!(v4 != v17 && v17 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    this->f0x60_32 = 4;
    this->f0x68_64 = 0;
    this->f0x38_64 = (uint64_t)&g_14671a1f8;
    v20 = (void *)this->f0x50_64;
    v21 = this->f0x4c_32;
    if (v21 != 0) {
        v22 = ((struct s_140058f30_0 *)(((char *)(v20)) + 72));
        v23 = (uint64_t)v21 * 88;
        do {
            sub_140bfec60(v22);
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v22 - 48)))->dtor();
            v22 = ((struct s_140058f30_0 *)(((char *)((void *)v22)) + 88));
            v23 = v23 - 88;
        } while (v23 != 0);
        v20 = (void *)this->f0x50_64;
    }
    this->f0x4c_32 = 0;
    if (__builtin_expect(!!(v20 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x50_64 = 0;
    this->f0x48_32 = 0;
    sub_140bfec60(((struct s_140058f30_0 *)(((char *)((void *)this)) + 72))); return;
}

void class_14655d110::dtor()
{
    this->vt = ((struct class_14655d110_vtbl *)((void *)&g_14655d110));
    sub_140bfec20(this); return;
}

uint64_t sub_140bfec20(struct s_140bfec20_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (void *)VCALL(v1, 0)(v1, 1);
        a1->f0x18_64 = 0;
    }
    return (uint64_t)v1;
}

uint64_t sub_140bfec50(struct s_140bfec50_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0x10_8 = 0;
    return sub_140bfec20(a1);
}

void sub_140bfec60(struct s_140bfec60_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + 72;
        v4 = (uint64_t)v2 * 88;
        do {
            sub_140bfec60(((struct s_140058f30_0 *)(v3)));
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 - 48)))->dtor();
            v3 = ((char *)(v3)) + 88;
            v4 = v4 - 88;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14671a208 *class_14671a208::deleting_dtor(uint64_t a2, uint64_t x1, uint64_t x2)
{
    void *v1;

    this->vt = ((struct class_14671a208_vtbl *)((void *)&g_14671a208));
    this->f0x14_32 = 0;
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!((uint64_t)this + 32 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 1;
    this->f0x18_64 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1463943d0 *class_1463943d0::vf3(uint32_t a2)
{
    struct class_1463943d0 *self = this;
    struct s_140bfed40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    self->f0x150_64 = (uint64_t)&g_14655d1a0;
    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)&self->f0x150_64))->vf1();
    ((struct class_146393bb0 *)((struct class_146393bb0 *)self))->ctor();
    if (a2 == 0) {
        return self;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed15e8));
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, self);
    }
    return self;
}

uint64_t class_14655d1a0::vf1(uint64_t x1)
{
    uint64_t v1;
    void *v2;

    this->f0x8_32 = 0;
    this->f0x10_32 = 0;
    this->f0x14_8 = 0;
    v1 = sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)this)) + 24)));
    this->f0x10_32 = 0;
    this->f0x34_8 = 0;
    this->f0x30_32 = 0;
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 0)(v2, 1);
        this->f0x28_64 = 0;
    }
    return v1;
}

void sub_140bfee80(struct s_140bfee80_0 *a1)
{
    struct s_140bfee80_33 *v1;
    uint64_t v2, v5, v6, v24, v25, v37, v47, v48, v49;
    uint32_t v3, v29, v31, v32, v35, v38, v39, v40, v43;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v26, *v33;
    struct s_140bfee80_45 *v23;
    struct s_140bfee80_35 *v27;
    struct s_140bfee80_37 *v28;
    struct s_140bfee80_42 *v30;
    struct s_140bfee80_43 *v34;
    struct s_140bfee80_44 *v36;
    struct s_140bfee80_38 *v41;
    struct s_140bfee80_39 *v42;
    struct s_140bfee80_40 *v44;
    struct s_140bfee80_41 *v45;
    int64_t v46;
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = (struct s_140bfee80_33 *)VCALL(a1, 20)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1450e1520(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x160_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x170_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 144;
        } while (v5 != v6);
    }
    a1->f0x164_32 = 0;
    *(uint32_u *)local_230 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_230[4] = 0xffffffff;
        if (v23->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_230[4] = 0xffffffff;
    }
    *(uint64_u *)&local_230[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_220)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_230)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_220)), ((struct s_1400fb230_1 *)(local_180)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_180)), ((struct s_1400fb230_1 *)(local_e0)));
    v24 = *(uint64_u *)&local_161[81];
    if (v24 != 0) {
        ((fn_t)v24)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v25 = *(uint64_u *)&local_201[81];
    if (v25 != 0) {
        ((fn_t)v25)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_180)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_e0)), ((struct s_1400fb0d0_1 *)(local_220)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_180)), ((struct s_144f971b0_0 *)(local_220))) != 0) {
        v26 = (void *)(v2 + 88);
        do {
            v27 = (struct s_140bfee80_35 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_180)));
            v28 = ((struct s_140003730_35 *)(*(ptr_u *)(((char *)(sub_140a1bb10(((struct s_1405322e0_0 *)(v26)), v27->f0x20_64, v27->f0x28_64, 0))) + 8)));
            if (__builtin_expect(!!(v28 != NULL), 0)) {
                v29 = v28->f0x18_32;
                if (v29 != 0x1ffff) {
                    v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v31 = v29 & 0x1ffff;
                    v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                    if ((~v32 & v30->f0x30_32) == 0) {
                        if ((v32 & 0x7fe0000) == (v29 & 0xfffe0000)) {
                            v33 = (void *)v30->f0x0_64;
                            if (v33 != NULL) {
                                v34 = (struct s_140bfee80_43 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v33)) + v31 * v30->f0x8_32 + 156));
                                if (v34 != NULL) {
                                    if (v34->f0x330_16 == 0) goto continue_b36;
                                    v35 = 0;
                                    for (;;) {
                                        v36 = (struct s_140bfee80_44 *)sub_1450ab140(v34, v35, 0);
                                        if (v36 != NULL) {
                                            if (__builtin_expect(!!((v34->f0x11cb_8 & 2) == 0), 1)) {
                                                v37 = 0;
                                            } else {
                                                v38 = v34->f0x330_16;
                                                v39 = v35 < v38 ? v35 : v34->f0x338_32;
                                                v37 = *(uint32_u *)((v39 >= v38 ? 0 : (uint64_t)v39 * 20 + v34->f0x328_64) + 12);
                                            }
                                            sub_140dfa4a0(a1, v36->f0x20_32, v37);
                                        }
                                        v40 = v35 + 1;
                                        if (v40 >= v34->f0x330_16) goto continue_b36;
                                        v35 = v40;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v41 = (struct s_140bfee80_38 *)v27->f0x78_64;
            if (v41 == NULL) goto continue_b36;
            v42 = (struct s_140bfee80_39 *)v41->f0x28_64;
            if (v42 == NULL) goto continue_b36;
            v43 = (uint32_t)sub_140bff390(v27->f0x54_32, v41);
            if (v43 == -1 || v43 >= v42->f0x118_16) goto continue_b36;
            v44 = ((struct s_140bfee80_40 *)(*(ptr_u *)(v42->f0x110_64 + ((uint64_t)v43 << 3))));
            if (v44 == NULL) goto continue_b36;
            v45 = (struct s_140bfee80_41 *)v44->f0x28_64;
            if (__builtin_expect(!!(v45 != NULL), 0)) {
                v46 = sub_140bff3c0(((struct s_140064f50_34 *)(v27)));
                sub_140dfa4a0(a1, v45->f0x20_32, (uint32_t)v46);
            }
        continue_b36:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_180)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_180)), ((struct s_144f971b0_0 *)(local_220))) != 0);
    }
    v47 = *(uint64_u *)&local_201[81];
    if (v47 != 0) {
        ((fn_t)v47)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v48 = *(uint64_u *)&local_161[81];
    if (v48 != 0) {
        ((fn_t)v48)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v49 = *(uint64_u *)&local_c1[81];
    if (v49 != 0) {
        ((fn_t)v49)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    a1->f0x2be_8 = a1->f0x2be_8 & 0xf7;
    return;
}

int32_t sub_140bff390(uint32_t a1, struct s_140bff390_1 *a2)
{
    struct s_140bff390_32 *v1;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (a2 != NULL) {
            v1 = (struct s_140bff390_32 *)a2->f0x28_64;
            if (v1 != NULL) {
                return sub_140540ca0(((void *)(v1->f0x110_64)), v1->f0x118_16, a1);
            }
        }
    }
    return 0;
}

int32_t sub_140bff3c0(struct s_140bff3c0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x6c_32;
    if (v1 < 0) {
        return sub_140bff3d0(a1);
    }
    return v1;
}

int32_t sub_140bff3d0(void *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_1e8[424];

    sub_140b7a090(((struct s_140b7a090_0 *)(local_1e8)), a1, 0);
    v1 = sub_140bff460(((struct s_1403504e0_0 *)(local_1e8)));
    *(uint32_u *)&local_1e8[412] = 0;
    v2 = *(uint64_u *)&local_1e8[416];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_144d9c130(v2);
        v1 = (uint32_t)v1;
    }
    *(uint32_u *)&local_1e8[408] = 0;
    *(uint64_u *)&local_1e8[416] = 0;
    *(uint32_u *)&local_1e8[380] = 0;
    v3 = *(uint64_u *)&local_1e8[384];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        v1 = (uint32_t)v1;
    }
    return v1;
}

int32_t sub_140bff460(struct s_1403504e0_0 *a1)
{
    void *v1;
    uint8_t local_38[36];

    v1 = (void *)sub_1450e13c0(a1);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1450e1330(v1, 225) != 0), 0)) {
            return 1;
        }
    }
    *(uint64_u *)&local_38[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_38[16] = 0;
    *(ptr_u *)local_38 = (void *)&g_1463974a0;
    *(uint32_u *)&local_38[32] = 0;
    if ((uint8_t)sub_1403504e0(a1, 0xde83b1ed, ((uint64_t)(local_38))) == 0) {
        return 0;
    }
    return *(uint32_u *)&local_38[32];
}

void sub_140bff4e0(struct s_140bff4e0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v2, v14, v17, v25, v26, v30, v31, v34, v37, v39, v40, v41, v46, v49, v54, v57, v64, v66,
        v67, v71, v73, v74, v75, v77, v78, v80, v84, v85, v86, v87, v94, v95, v99, v101, v102, v105, v107,
        v108, v109, v110, v111, v112, v113, v114, v119, v120, v124, v130, v131, v133, v135, v138, v139,
        v142, v143, v144, v148, v150, v151, v155, v156, v157, v158, v159, v168, v175, v176, v177, v186,
        v199;
    void *v3, *v4, *v18, *v20, *v22, *v23, *v24, *v28, *v38, *v50, *v53, *v56, *v69, *v88, *v126, *v140,
        *v141, *v146, *v160, *v170, *v180, *v193, *v195, *v219, *v222, *v223;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v19, v21, v27, v36, v42, v43, v44, v45,
        v51, v52, v59, v60, v61, v62, v63, v65, v70, v79, v83, v89, v90, v91, v92, v96, v97, v103, v106,
        v115, v116, v117, v121, v122, v123, v125, v127, v128, v132, v136, v137, v147, v152, v153, v154,
        v161, v162, v163, v164, v165, v166, v167, v171, v172, v173, v174, v178, v179, v181, v184, v185,
        v190, v191, v194, v196, v197, v198, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209,
        v210, v211, v212, v213, v214, v215, v216, v217, v218, v220, v221;
    uint128_t v29, v93, v98, v100, v104, v118, v129, v182;
    struct s_140bff4e0_33 *v32, *v58;
    struct s_142eb75f0_0 *v33;
    struct s_140bff4e0_34 *v35;
    bool v47, v169, v183;
    struct s_140bff4e0_35 *v48;
    struct s_140fd0d20_16 *v55;
    struct s_140bff4e0_36 *v68;
    struct s_140bff4e0_37 *v72;
    uint8_t v76;
    struct s_140bff4e0_39 *v81;
    struct s_140bff4e0_38 *v82;
    struct s_140fd0e60_0 *v134;
    struct s_140bff4e0_41 *v145;
    struct s_140bff4e0_42 *v149;
    struct s_140bff4e0_43 *v187;
    struct s_140bff4e0_45 *v188;
    struct s_140bff4e0_48 *v189;
    struct s_140bff4e0_47 *v192;
    uint8_t local_d08[56];
    uint8_t local_cd0[16];
    uint8_t local_cc0[16];
    uint32_t local_cac;
    uint8_t local_ca8[16];
    uint8_t local_c98[32];
    uint8_t local_c78[64];
    uint8_t local_c38[16];
    uint8_t local_c28[32];
    uint8_t local_c08[104];
    uint8_t local_b88[40];
    uint64_t local_b60;
    uint8_t local_b58[16];
    uint8_t local_b48[16];
    uint8_t local_b29[89];
    uint8_t local_ab8[16];
    uint8_t local_aa8[16];
    uint8_t local_a98[104];
    uint8_t local_a18[24];
    uint128_t local_9f8;
    uint8_t local_8e8[16];
    uint8_t local_8d8[1920];

    *(uint64_u *)local_cd0 = a2;
    *(uint64_u *)local_cc0 = 0;
    *(uint8_t *)&local_d08[39] = a3;
    *(ptr_u *)&local_ca8[8] = local_c98;
    *(uint64_u *)local_ca8 = 1;
    *(ptr_u *)&local_c98[24] = local_c78;
    *(uint64_u *)&local_c98[16] = 1;
    *(v256_u *)&local_c78[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_c78[48] = 0;
    *(ptr_u *)&local_a18[16] = &local_9f8;
    *(uint64_u *)local_a18 = 1;
    local_9f8 = u128(0x8080808080808080, 0x8080808080808080);
    v1 = a1->f0x30_32;
    v2 = a1->f0x34_32;
    if ((((v1 & 0xfffffff) == 1) & (v2 != 0)) != 1) {
        *(uint32_u *)local_a18 = v1;
        *(uint32_u *)&local_a18[4] = v2;
        a1->f0x34_32 = 0;
        v3 = ((char *)((void *)a1)) + 80;
        v4 = (void *)a1->f0x40_64;
        if (v3 == v4) {
            v3 = v4;
        } else {
            *(ptr_u *)&local_a18[16] = v4;
            a1->f0x40_64 = (uint64_t)v3;
        }
        a1->f0x30_32 = 1;
        *(uint64_u *)v3 = 0x8080808080808080;
        *(uint64_u *)(((char *)(v3)) + 8) = 0x8080808080808080;
    } else {
        if (__builtin_expect(!!(v2 < 14), 0)) {
            v5 = 1;
            v6 = (uint64_t)&local_9f8;
        } else {
            v7 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (__builtin_expect(!!(v13 < 31), 0)) {
                v5 = 1;
                v6 = (uint64_t)&local_9f8;
            } else {
                v14 = (uint32_t)((v13 + 1) >> 4);
                v6 = sub_144d9c140(16, (uint64_t)v14 * 272);
                if (v6 == 0) {
                    v6 = (uint64_t)&local_9f8;
                }
                *(uint64_u *)&local_a18[16] = v6;
                *(uint32_u *)local_a18 = v14;
                v5 = v14;
            }
        }
        v15 = v5 * 272;
        v16 = 0;
        do {
            *(uint64_u *)(v6 + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v6 + v16))) + 8) = 0x8080808080808080;
            v16 = v16 + 272;
        } while (v15 != v16);
        v17 = a1->f0x30_32;
        if (v17 != 0) {
            v18 = (void *)a1->f0x40_64;
            v19 = (uint64_t)v17 * 272 + (uint64_t)v18;
            do {
                v20 = ((char *)(v18)) + 16;
                v21 = 0;
                do {
                    v22 = ((char *)(v18)) + v21;
                    if (sub_overflow_s8(0, *(uint8_t *)v22)) goto continue_b18;
                    v23 = *(ptr_u *)&local_a18[16];
                    v24 = ((char *)(v20)) + (v21 << 4);
                    v25 = *(uint32_u *)v24;
                    v26 = *(uint32_u *)local_a18 - 1;
                    v27 = (v25 >> 7) & v26;
                    for (;;) {
                        v28 = ((char *)(v23)) + v27 * 272;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                        if (v30 != 0) break;
                        v27 = ((uint32_t)v27 + 1) & v26;
                    }
                    v31 = ctz32(v30);
                    *(uint8_t *)(((char *)(v28)) + v31) = (uint8_t)v25 & 0x7f;
                    *(uint128_u *)(((char *)(v28)) + (v31 << 4) + 16) = *(uint128_u *)v24;
                    *(uint8_t *)v22 = 128;
                continue_b18:
                    v21 = v21 + 1;
                } while (v21 != 16);
                v18 = ((char *)(v18)) + 272;
            } while ((uint64_t)v18 != v19);
        }
        *(uint32_u *)&local_a18[4] = a1->f0x34_32;
        a1->f0x34_32 = 0;
    }
    v32 = (struct s_140bff4e0_33 *)a1->f0x8_64;
    v33 = (struct s_142eb75f0_0 *)v32->f0x10_64;
    *(ptr_u *)local_8e8 = local_a18;
    *(ptr_u *)&local_8e8[8] = a1;
    *(ptr_u *)local_8d8 = local_ca8;
    *(ptr_u *)&local_8d8[8] = local_cd0;
    *(ptr_u *)&local_8d8[16] = local_cc0;
    sub_142ec62c0(v33, ((struct s_142ec62c0_1 *)(local_8e8)), v32->f0xc_32);
    v34 = *(uint32_u *)&local_a18[4];
    v35 = ((struct s_140001440_32 *)(*(ptr_u *)local_cd0));
    *(ptr_u *)&local_d08[40] = a1;
    if (v34 != 0) {
        v36 = *(uint64_u *)local_cc0;
        if (__builtin_expect(!!(((v36 != 0) | (v35 == NULL)) == 0), 1)) {
            v36 = ((uint64_t)(sub_1451cada0(v35->f0x9c_32)));
            *(uint64_u *)local_cc0 = v36;
        }
        if (v36 != 0) {
            v37 = *(uint32_u *)local_a18;
            v39 = v37 << 4;
            v38 = *(ptr_u *)&local_a18[16];
            if (v39 == 0) {
                v40 = 0;
            } else {
                v40 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) break;
                    v41 = v40 + 1;
                    if (v39 == v41) {
                        v40 = v39;
                        break;
                    }
                    v40 = v41;
                }
            }
            v42 = (uint64_t)(v37 & 0xfffffff) * 272;
            v43 = (uint64_t)(v40 >> 4) * 272 + (uint8_t)(v40 << 4);
            if (v43 != v42) {
                v44 = v42 + 16;
                v45 = v43 + 16;
                do {
                    sub_142564320(((struct s_142564320_0 *)(*(uint64_u *)local_cc0 + 5136)), *(uint32_u *)(((char *)(v38)) + v45), 0);
                    if (v40 == v39) {
                        v46 = v39;
                        goto continue_b43;
                    }
                    v46 = v40 + 1;
                    for (;;) {
                        v47 = v46 == v39;
                        if (v46 >= v39) {
                            if (v47) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) goto continue_b43;
                        v46 = v46 + 1;
                    }
                    v46 = v39;
                continue_b43:
                    v45 = (uint64_t)(v46 >> 4) * 272 + (uint8_t)(v46 << 4) + 16;
                    v40 = v46;
                } while (v45 != v44);
                v35 = ((struct s_140001440_32 *)(*(ptr_u *)local_cd0));
                a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
            }
        }
    }
    *(uint64_u *)local_8e8 = 8;
    *(uint64_u *)local_8d8 = 0x8080808080808080;
    *(uint64_u *)&local_8d8[8] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[272] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[280] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[544] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[552] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[816] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[824] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1088] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1096] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1360] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1368] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1632] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1640] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1904] = 0x8080808080808080;
    *(uint64_u *)&local_8d8[1912] = 0x8080808080808080;
    if (v35 != NULL) {
        v48 = (struct s_140bff4e0_35 *)sub_1450e1520(v35->f0x9c_32);
        if (v48 != NULL) {
            v49 = v48->f0x17c_32;
            if (v49 != 0) {
                v50 = (void *)v48->f0x180_64;
                v51 = (uint64_t)v49 << 3;
                v52 = 0;
                do {
                    v53 = *(ptr_u *)(((char *)(v50)) + v52);
                    sub_141fe5e70(((struct s_140005030_32 *)(local_8e8)), ((struct s_1400155c0_1 *)(local_ab8)), v53);
                    if (*(uint8_t *)local_aa8 == 1) {
                        v54 = *(uint32_u *)&local_ab8[12];
                        *(uint128_u *)(((v54 & 0xf) << 4) + ((uint64_t)(v54 >> 4) * 272 + *(uint64_u *)local_ab8) + 16) = *(uint128_u *)v53;
                    }
                    v52 = v52 + 8;
                } while (v51 != v52);
                a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
                if (*(uint64_u *)local_cd0 == 0) goto L_b56;
            }
        }
        v55 = (struct s_140fd0d20_16 *)sub_140fd0d20(a1);
        if (v55 != NULL) {
            v56 = ((char *)((void *)v55)) + 32;
            sub_141fe5e70(((struct s_140005030_32 *)(local_8e8)), ((struct s_1400155c0_1 *)(local_ab8)), v56);
            if (*(uint8_t *)local_aa8 == 1) {
                v57 = *(uint32_u *)&local_ab8[12];
                *(uint128_u *)(((v57 & 0xf) << 4) + ((uint64_t)(v57 >> 4) * 272 + *(uint64_u *)local_ab8) + 16) = *(uint128_u *)v56;
            }
        }
    }
L_b56:
    local_b60 = 0;
    v58 = (struct s_140bff4e0_33 *)a1->f0x8_64;
    v59 = *(uint64_u *)(((char *)((void *)v58)) + ((uint64_t)*(uint8_t *)&g_1498f78b4 << 3) + 112);
    v60 = *(uint64_u *)(((char *)((void *)v58)) + ((uint64_t)*(uint8_t *)&g_148efed94 << 3) + 112);
    if (((v60 == 0) | (v59 == 0)) == 0) {
        v61 = (uint64_t)&local_c28[15] & 0xfffffffffffffff0;
        if (v61 != 0) {
            *(ptr_u *)v61 = a1;
        }
        *(ptr_u *)&local_c08[56] = (void *)sub_1401167b0;
        *(ptr_u *)&local_c08[48] = (void *)sub_142ec6750;
        *(uint64_u *)local_aa8 = v59;
        *(uint64_u *)&local_aa8[8] = v60;
        *(ptr_u *)&local_c08[64] = (void *)sub_140004380;
        *(uint64_u *)local_ab8 = 0xffffffff;
        *(uint64_u *)&local_ab8[8] = 0x200000002;
        *(uint64_u *)local_a98 = *(uint64_u *)v61;
        *(ptr_u *)&local_a98[80] = (void *)sub_142ec6750;
        *(ptr_u *)&local_a98[88] = (void *)sub_1401167b0;
        *(ptr_u *)&local_a98[96] = (void *)sub_140004380;
        v62 = *(uint64_u *)&local_aa8[8];
        v63 = *(uint64_u *)local_aa8;
        *(uint64_u *)local_c28 = 0xffffffff;
        *(uint64_u *)&local_c28[8] = 2;
        *(uint64_u *)&local_c28[24] = v62;
        *(uint64_u *)&local_c28[16] = v63;
        *(uint32_u *)&local_c28[12] = 2;
        sub_1401167b0(local_c08, local_a98);
        v64 = *(uint32_u *)&local_c28[4];
        *(ptr_u *)&local_c08[80] = (void *)sub_142ec6750;
        *(ptr_u *)&local_c08[88] = (void *)sub_1401167b0;
        *(ptr_u *)&local_c08[96] = (void *)sub_140004380;
        v65 = *(uint32_u *)local_c28;
        v66 = v64;
        while (v66 < *(uint32_u *)&local_c28[12]) {
            v67 = v65 + 1;
            *(uint32_u *)local_c28 = v67;
            if ((int32_t)v65 >= -1) {
                v68 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_d08 + ((uint64_t)v66 << 3) + 240)));
                if (v68 != NULL && v67 < v68->f0x10_16) {
                    v69 = *(ptr_u *)(v68->f0x8_64 + ((uint64_t)v67 << 3));
                    if (v69 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v69, 0))(v69, 0x4dd307d3)   != 0) {
                            v70 = *(uint64_u *)&local_c08[80];
                            if (v70 == 0) break;
                            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v70))(local_c08, v69)   != 0) break;
                        }
                    }
                }
            }
            v71 = *(uint32_u *)&local_c28[4];
            v72 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_d08 + ((uint64_t)v71 << 3) + 240)));
            if (v72 != NULL) {
                v73 = *(uint32_u *)local_c28;
                if (v73 < v72->f0x10_16) {
                    v66 = v71;
                    v65 = v73;
                    continue;
                }
            }
            v74 = v71 + 1;
            *(uint32_u *)&local_c28[4] = v74;
            *(uint32_u *)local_c28 = 0xffffffff;
            v66 = v74;
            v65 = 0xffffffff;
        }
        v75 = *(uint32_u *)&local_ab8[12];
        a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
        v76 = *(uint8_t *)&local_d08[39];
        *(uint32_u *)local_b58 = 0xffffffff;
        *(uint64_u *)&local_b58[8] = 2;
        if (__builtin_expect(!!(v75 != 0), 0)) {
            if (__builtin_expect(!!(v75 > 2), 0)) {
                *(uint32_u *)&local_b58[8] = v75;
                memcpy(local_b48, local_aa8, (uint64_t)v75 << 3);
                a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
                v76 = *(uint8_t *)&local_d08[39];
                *(uint32_u *)&local_b58[12] = v75;
            } else if (v75 != 2) {
                memcpy(local_b48, local_aa8, (uint64_t)v75 << 3);
                a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
                v76 = *(uint8_t *)&local_d08[39];
                *(uint32_u *)&local_b58[12] = v75;
            } else {
                *(uint128_u *)local_b48 = *(uint128_u *)local_aa8;
                *(uint32_u *)&local_b58[12] = v75;
            }
        }
        v77 = *(uint32_u *)local_c28;
        v78 = *(uint32_u *)&local_c28[4];
        *(uint64_u *)&local_b29[81] = 0;
        *(uint128_u *)&local_b29[65] = 0;
        *(uint32_u *)&local_b58[4] = v75;
        if ((~v77 | (v78 ^ v75)) != 0) {
            *(ptr_u *)&local_b88[32] = ((char *)((void *)a1)) + 16;
            v79 = v77;
            v80 = v78;
            do {
                if ((int32_t)v79 < 0) {
                    v81 = NULL;
                } else if (v80 >= *(uint32_u *)&local_c28[12]) {
                    v81 = NULL;
                } else {
                    v82 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_d08 + ((uint64_t)v80 << 3) + 240)));
                    if (v82 == NULL) {
                        v81 = NULL;
                    } else if ((uint32_t)v79 >= v82->f0x10_16) {
                        v81 = NULL;
                    } else {
                        v81 = ((struct class_146396a60 *)(*(ptr_u *)(v82->f0x8_64 + ((uint64_t)(uint32_t)v79 << 3))));
                        if (v81 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v81, 0))(v81, 0x4dd307d3)   == 0) {
                                v81 = NULL;
                            } else {
                                v83 = *(uint64_u *)&local_c08[80];
                                if (v83 != 0) {
                                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v83))(local_c08, v81)   == 0), 0)) {
                                        v81 = NULL;
                                    }
                                }
                            }
                        }
                    }
                }
                v84 = *(uint32_u *)local_8e8;
                v85 = v84 << 4;
                if (v85 == 0) {
                    v86 = 0;
                } else {
                    v86 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(local_8d8 + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) break;
                        v87 = v86 + 1;
                        if (v85 == v87) {
                            v86 = v85;
                            break;
                        }
                        v86 = v87;
                    }
                }
                v88 = ((char *)((void *)v81)) + 32;
                v89 = (uint64_t)(v86 >> 4) * 272 + (uint8_t)(v86 << 4);
                v90 = v89 + 16;
                v91 = (uint64_t)(v84 & 0xfffffff) * 272;
                v92 = v91 + 16;
                if (v89 != v91) {
                    v93 = *(uint128_u *)v88;
                    v94 = v86;
                    do {
                        if (v93 == *(uint128_u *)(local_d08 + v90 + 1072)) break;
                        if (v94 == v85) {
                            v95 = v85;
                            goto continue_b103;
                        }
                        v86 = v94 + 1;
                        for (;;) {
                            if (__builtin_expect(!!(v86 >= v85), 0)) {
                                if (v86 == v85) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(local_8d8 + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) {
                                v95 = v86;
                                goto continue_b103;
                            }
                            v86 = v86 + 1;
                        }
                        v95 = v85;
                        v86 = v85;
                    continue_b103:
                        v90 = (uint64_t)(v95 >> 4) * 272 + (uint8_t)(v95 << 4) + 16;
                        v94 = v95;
                    } while (v90 != v92);
                    v90 = (uint64_t)(v86 >> 4) * 272 + (uint8_t)(v86 << 4) + 16;
                }
                if (v90 != v92) {
                    if (v76 == 0) {
                        v96 = v84;
                    } else {
                        sub_141fe6050(((struct s_140007b80_0 *)(v88)), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_b88[32])), ((struct s_140001440_32 *)(*(uint64_u *)local_cd0)), &local_b60);
                        v96 = *(uint32_u *)local_8e8;
                    }
                    if ((uint32_t)v96 != 0) {
                        *(uint128_t *)local_b88 = *(uint128_u *)v88;
                        v97 = sub_144dd1900(local_b88, 16, 0);
                        v98 = *(uint128_u *)v88;
                        v99 = v96 - 1;
                        v100 = (uint8_t)v97 & 0x7f;
                        v101 = (uint32_t)v97 >> 7;
                        for (;;) {
                            v102 = v101 & v99;
                            v103 = (uint64_t)local_8d8 + (uint64_t)v102 * 272;
                            v104 = *(uint128_t *)v103;
                            v105 = movemask8x16(v_eq8x16(v104, v_shuffle8x16(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v105 != 0), 0)) {
                                v106 = v103 + 16;
                                v107 = (uint16_t)v105;
                                do {
                                    v108 = ctz32(v107);
                                    if (v98 != *(uint128_u *)(v106 + (v108 << 4))) goto continue_140bfff41;
                                    v109 = (v102 << 4) | v108;
                                    if (v109 == -1) goto break_b141;
                                    v110 = v109 >> 4;
                                    v111 = v110;
                                    v112 = v108 & 0xf;
                                    v113 = v96 + 0x1ffffff;
                                    v114 = v99;
                                    for (;;) {
                                        v115 = v110;
                                        v116 = (uint64_t)local_8d8 + v115 * 272;
                                        v117 = v116 + 16;
                                        v118 = *(uint128_t *)v116;
                                        v119 = movemask8x16(v_select8x16(v118, v_neg8x16(v118), v118) & v_ne8x16(v118, 0));
                                        v120 = v119 == 0 ? 16 : ctz32(v119);
                                        if (__builtin_expect(!!(v110 != v111), 0)) {
                                            *(uint64_u *)&local_b88[16] = v116;
                                            *(uint64_u *)&local_c78[56] = v117;
                                            *(uint32_u *)&local_d08[52] = v113;
                                            *(uint32_u *)&local_cd0[12] = v114;
                                            if (v120 == 0) {
                                                v76 = *(uint8_t *)&local_d08[39];
                                                break;
                                            }
                                            v121 = *(uint64_u *)&local_c78[56];
                                            *(uint64_u *)&local_b88[24] = v120;
                                            *(uint64_u *)&local_cc0[8] = v121;
                                            v122 = 0;
                                            for (;;) {
                                                *(uint128_t *)local_b88 = *(uint128_u *)*(uint64_u *)&local_cc0[8];
                                                v123 = sub_144dd1900(local_b88, 16, 0);
                                                v124 = ((uint32_t)v123 >> 7) & *(uint32_u *)&local_d08[52];
                                                if (v111 - v124 + (v111 < v124 ? (uint32_t)v96 : 0) <= (v110 < v124 ? (uint32_t)v96 : 0) + (v110 - v124)) break;
                                                *(uint64_u *)&local_cc0[8] = *(uint64_u *)&local_cc0[8] + 16;
                                                v122 = v122 + 1;
                                                if (*(uint64_u *)&local_b88[24] == v122) {
                                                    v125 = v120;
                                                    v114 = *(uint32_u *)&local_cd0[12];
                                                    v113 = *(uint32_u *)&local_d08[52];
                                                    goto L_b130;
                                                }
                                            }
                                            v116 = *(uint64_u *)&local_b88[16];
                                            v126 = *(ptr_u *)&local_cc0[8];
                                            v127 = v112;
                                            v113 = *(uint32_u *)&local_d08[52];
                                            v128 = (uint64_t)v111 * 272 + (uint64_t)local_8d8;
                                            *(uint8_t *)(v127 + v128) = *(uint8_t *)(v116 + v122);
                                            v114 = *(uint32_u *)&local_cd0[12];
                                            v117 = *(uint64_u *)&local_c78[56];
                                            *(uint128_t *)((v127 << 4) + v128 + 16) = *(uint128_t *)v126;
                                            v129 = *(uint128_t *)v116;
                                            v130 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                                            v125 = v130 == 0 ? 16 : ctz32(v130);
                                        } else {
                                            v125 = v120;
                                            v122 = v112;
                                        }
                                        v131 = v125 - 1;
                                        if (v131 != (uint32_t)v122) {
                                            v132 = (uint32_t)v122;
                                            *(uint8_t *)(v116 + v132) = *(uint8_t *)(v116 + v131);
                                            *(uint128_t *)(v117 + (v132 << 4)) = *(uint128_t *)(v117 + ((uint64_t)v131 << 4));
                                            v111 = v115;
                                            v112 = v131;
                                        } else {
                                            v111 = v115;
                                            v112 = v122;
                                        }
                                    L_b130:
                                        if (__builtin_expect(!!((uint32_t)v125 != 16), 0)) {
                                            v76 = *(uint8_t *)&local_d08[39];
                                            break;
                                        }
                                        v110 = (v110 + 1) & v114;
                                    }
                                    *(uint8_t *)(local_8d8 + (uint64_t)v111 * 272 + v112) = 128;
                                    *(uint32_u *)&local_8e8[4] = *(uint32_u *)&local_8e8[4] - 1;
                                    goto break_b141;
                                continue_140bfff41:
                                    v133 = (v107 - 1) & v107;
                                    v107 = v133;
                                } while (v107 != 0);
                            }
                            if (movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0)) != 0) break;
                            v101 = v102 + 1;
                        }
                    }
                break_b141:
                    v134 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
                    local_cac = *(uint32_u *)&g_14ab3cd80;
                    sub_140fd0e60(v134, v81, &local_cac);
                } else {
                    v135 = *(uint32_u *)&local_ca8[4];
                    if (v135 != *(uint32_u *)local_ca8) {
                        v136 = v135;
                        v137 = *(uint64_u *)&local_ca8[8];
                    } else {
                        v138 = (v135 < 2 ? 1 : v135 >> 1) + v135;
                        if (v138 < 2) {
                            v139 = v135;
                            v137 = (uint64_t)local_c98;
                        } else {
                            v137 = sub_144d9c140(8, (uint64_t)v138 << 4);
                            v139 = *(uint32_u *)&local_ca8[4];
                        }
                        if (__builtin_expect(!!(v139 != 0), 0)) {
                            v140 = *(ptr_u *)&local_ca8[8];
                            if (v139 != 1) {
                                memcpy(((void *)(v137)), v140, (uint64_t)v139 << 4);
                            } else {
                                *(uint128_u *)v137 = *(uint128_u *)v140;
                            }
                        }
                        v141 = *(ptr_u *)&local_ca8[8];
                        if (((v141 == NULL) | ((void *)local_c98 == v141)) == 0) {
                            sub_144d9c130(((uint64_t)(v141)));
                        }
                        *(uint64_u *)&local_ca8[8] = v137;
                        *(uint32_u *)local_ca8 = v138;
                        v136 = *(uint32_u *)&local_ca8[4];
                    }
                    *(uint32_u *)&local_ca8[4] = v136 + 1;
                    *(uint128_u *)(v137 + ((uint64_t)(uint32_t)v136 << 4)) = *(uint128_u *)v88;
                    if (v76 != 0 && v81->f0x50_32 == 0) {
                        sub_142ec67a0(((void *)(*(uint64_u *)(*(uint64_u *)&local_d08[40] + 8))), v81, 0xffffffff);
                    }
                }
                v79 = *(uint32_u *)local_c28;
                v142 = *(uint32_u *)&local_c28[4];
                if (__builtin_expect(!!(v142 >= *(uint32_u *)&local_c28[12]), 0)) {
                    v80 = v142;
                    continue;
                }
                v143 = v142;
                do {
                    v144 = v79 + 1;
                    *(uint32_u *)local_c28 = v144;
                    if ((int32_t)v79 >= -1) {
                        v145 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_d08 + ((uint64_t)v143 << 3) + 240)));
                        if (v145 != NULL && v144 < v145->f0x10_16) {
                            v146 = *(ptr_u *)(v145->f0x8_64 + ((uint64_t)v144 << 3));
                            if (v146 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v146, 0))(v146, 0x4dd307d3)   != 0) {
                                    v147 = *(uint64_u *)&local_c08[80];
                                    if (v147 == 0) break;
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v147))(local_c08, v146)   != 0) break;
                                }
                            }
                        }
                    }
                    v148 = *(uint32_u *)&local_c28[4];
                    v149 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_d08 + ((uint64_t)v148 << 3) + 240)));
                    if (v149 != NULL) {
                        v150 = *(uint32_u *)local_c28;
                        if (v150 < v149->f0x10_16) {
                            v143 = v148;
                            v79 = v150;
                            continue;
                        }
                    }
                    v151 = v148 + 1;
                    *(uint32_u *)&local_c28[4] = v151;
                    *(uint32_u *)local_c28 = 0xffffffff;
                    v143 = v151;
                    v79 = 0xffffffff;
                } while (v143 < *(uint32_u *)&local_c28[12]);
                v80 = *(uint32_u *)&local_c28[4];
                v79 = *(uint32_u *)local_c28;
            } while (v80 != *(uint32_u *)&local_b58[4] || (uint32_t)v79 != *(uint32_u *)local_b58);
            v152 = *(uint64_u *)&local_b29[81];
            a1 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
            if (v152 != 0) {
                ((fn_t)v152)((uint64_t)local_b29 & 0xfffffffffffffff0);
            }
        }
        v153 = *(uint64_u *)&local_c08[96];
        if (v153 != 0) {
            ((fn_t)v153)(local_c08);
        }
        v154 = *(uint64_u *)&local_a98[96];
        if (v154 != 0) {
            ((fn_t)v154)(local_a98);
        }
    }
    sub_140bfee80(a1);
    v155 = *(uint32_u *)local_8e8;
    v156 = v155 << 4;
    if (v156 == 0) {
        v157 = 0;
    } else {
        v157 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_8d8 + (uint64_t)(v157 >> 4) * 272 + (v157 & 0xf)))) break;
            v158 = v157 + 1;
            if (v156 == v158) {
                v157 = v156;
                break;
            }
            v157 = v158;
        }
    }
    v159 = *(uint32_u *)&local_c98[20];
    v160 = *(ptr_u *)&local_c98[24];
    v161 = ((uint64_t)v159 << 4) + (uint64_t)v160;
    if (__builtin_expect(!!(v159 != 0), 0)) {
        v162 = v155 & 0xfffffff;
        v163 = v162 * 272;
        v164 = (uint64_t)(v157 >> 4) * 272 + (uint8_t)(v157 << 4);
        if (v164 == v163) {
            v165 = v159;
        } else {
            v166 = v163 + 16;
            v167 = v164 + 16;
            do {
                *(uint128_u *)v160 = *(uint128_u *)(local_8d8 + v167);
                if (v157 == v156) {
                    v168 = v156;
                } else {
                    v168 = v157 + 1;
                    for (;;) {
                        v169 = v168 == v156;
                        if (v168 >= v156) {
                            if (v169) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(local_8d8 + (uint64_t)(v168 >> 4) * 272 + (v168 & 0xf)))) goto L_b276;
                        v168 = v168 + 1;
                    }
                    v168 = v156;
                }
            L_b276:
                v165 = *(uint32_u *)&local_c98[20];
                v160 = ((char *)(v160)) + 16;
                v161 = (v165 << 4) + *(uint64_u *)&local_c98[24];
                if ((uint64_t)v160 != v161) goto continue_140c00a67;
                v170 = v160;
                v157 = v168;
                v161 = (uint64_t)v160;
                v160 = v170;
                goto L_b178;
            continue_140c00a67:
                v157 = v168;
                v167 = (uint64_t)(v168 >> 4) * 272 + (uint8_t)(v168 << 4) + 16;
            } while (v167 != v166);
        }
    } else {
        v162 = v155 & 0xfffffff;
        v165 = 0;
    }
L_b178:
    v171 = v162 * 272;
    *(uint32_u *)&local_c98[20] = (uint32_t)v165 - (uint32_t)((v161 - (uint64_t)v160) >> 4);
    v172 = (uint64_t)(v157 >> 4) * 272 + (uint8_t)(v157 << 4);
    if (__builtin_expect(!!(v172 != v171), 0)) {
        v173 = v171 + 16;
        v174 = v172 + 16;
        for (;;) {
            v175 = *(uint32_u *)&local_c98[20];
            if (__builtin_expect(!!(v175 == *(uint32_u *)&local_c98[16]), 1)) {
                v176 = (v175 < 2 ? 1 : v175 >> 1) + v175;
                if (v176 < 2) {
                    v177 = v175;
                    v178 = (uint64_t)local_c78;
                } else {
                    v178 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(8, (uint64_t)v176 << 4, 1);
                    v177 = *(uint32_u *)&local_c98[20];
                }
                if (v177 != 0) {
                    v179 = *(uint64_u *)&local_c98[24];
                    if (v177 != 1) {
                        memcpy(((void *)(v178)), ((void *)(v179)), (uint64_t)v177 << 4);
                    } else {
                        *(uint128_u *)v178 = *(uint128_u *)v179;
                    }
                }
                v180 = *(ptr_u *)&local_c98[24];
                if (((v180 == NULL) | ((void *)local_c78 == v180)) == 0) {
                    sub_144d9c130(((uint64_t)(v180)));
                }
                *(uint64_u *)&local_c98[24] = v178;
                *(uint32_u *)&local_c98[16] = v176;
                v181 = *(uint32_u *)&local_c98[20];
            } else {
                v181 = v175;
                v178 = *(uint64_u *)&local_c98[24];
            }
            v182 = *(uint128_u *)(local_8d8 + v174);
            *(uint32_u *)&local_c98[20] = v181 + 1;
            *(uint128_u *)(v178 + ((uint64_t)(uint32_t)v181 << 4)) = v182;
            v183 = v157 == v156;
            for (;;) {
            continue_b261:
                if (v183) {
                    v184 = v162;
                    v185 = 0;
                    v157 = v156;
                } else {
                    for (;;) {
                        v186 = v157 + 1;
                        if (v186 >= v156) {
                            v183 = v186 == v156;
                            v157 = v186;
                            goto continue_b261;
                        }
                        v184 = v186 >> 4;
                        v185 = v186 & 0xf;
                        if (sub_overflow_s8(0, *(uint8_t *)(local_8d8 + v184 * 272 + v185))) {
                            v157 = v186;
                        } else {
                            v157 = v186;
                            break;
                        }
                    }
                }
                v174 = v184 * 272 + ((uint32_t)v185 << 4) + 16;
                if (v174 == v173) goto break_b179;
                break;
            }
        }
    }
break_b179:
    v187 = ((struct class_146396d00 *)(*(ptr_u *)&local_d08[40]));
    sub_140531240(v187, ((struct s_140001440_32 *)(*(uint64_u *)local_cd0)), &g_14ab3cd80, ((struct s_140531240_3 *)(local_ca8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v188 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_c38 = 0;
        if (v188->f0x8_8 == 0) {
            sub_1455db994();
            v189 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_c38[4] = 0xffffffff;
            if (__builtin_expect(!!(v189->f0x8_8 == 0), 0)) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_c38[4] = 0xffffffff;
        }
    } else {
        *(uint32_u *)local_c38 = 0;
        *(uint32_u *)&local_c38[4] = 0xffffffff;
    }
    *(uint64_u *)&local_c38[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_b58)), v187->f0x8_64, ((struct s_141322e40_0 *)(local_c38)), 0);
    sub_142ec60a0(((struct s_1400fb230_1 *)(local_b58)), ((struct s_1400fb230_1 *)(local_c28)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142ec6800(((struct s_1400fb230_0 *)(local_c28)), ((struct s_1400fb230_1 *)(local_ab8)), 4);
    v190 = *(uint64_u *)&local_c08[80];
    if (v190 != 0) {
        ((fn_t)v190)((uint64_t)&local_c28[31] & 0xfffffffffffffff0);
    }
    v191 = *(uint64_u *)&local_b29[65];
    if (v191 != 0) {
        ((fn_t)v191)((uint64_t)&local_b48[15] & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_ab8)), ((struct s_1400fb0d0_1 *)(local_c28)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_ab8)), ((struct s_1400fb0d0_1 *)(local_b58)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_c28)), ((struct s_144f971b0_0 *)(local_b58))) != 0) {
        do {
            v192 = (struct s_140bff4e0_47 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_c28)));
            if ((uint8_t)sub_1413f4a10(v192->f0x58_32) == 0) {
                v193 = (void *)v187->f0x8_64;
                v194 = VCALL(v193, 1)(v193);
                v195 = (void *)v192->f0x38_64;
                sub_142ec1290(v187, *(uint32_u *)(v195 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v195 + 8), (uint32_t)v194);
            }
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_c28)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_c28)), ((struct s_144f971b0_0 *)(local_b58))) != 0);
    }
    v196 = *(uint64_u *)&local_b29[65];
    if (v196 != 0) {
        ((fn_t)v196)((uint64_t)&local_b48[15] & 0xfffffffffffffff0);
    }
    v197 = *(uint64_u *)&local_c08[80];
    if (v197 != 0) {
        ((fn_t)v197)((uint64_t)&local_c28[31] & 0xfffffffffffffff0);
    }
    v198 = *(uint64_u *)&local_a98[80];
    if (v198 != 0) {
        ((fn_t)v198)((uint64_t)&local_aa8[15] & 0xfffffffffffffff0);
    }
    v187->f0x2be_8 = v187->f0x2be_8 & 0x9f;
    v199 = *(uint32_u *)local_8e8;
    if (v199 != 0) {
        v200 = (uint64_t)v199 * 272;
        v201 = 0;
        do {
            v202 = (uint64_t)local_d08 + v201;
            v203 = v202 + 1072;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = v202 + 1073;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = v202 + 1074;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = v202 + 1075;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = v202 + 1076;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = v202 + 1077;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = v202 + 1078;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = v202 + 1079;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = v202 + 1080;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = v202 + 1081;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = v202 + 1082;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = v202 + 1083;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = v202 + 1084;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = v202 + 1085;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = v202 + 1086;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v202 + 1087;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v201 = v201 + 272;
        } while (v200 != v201);
    }
    sub_1410c3490(((struct s_1400056a0_0 *)(local_a18)));
    v219 = *(ptr_u *)&local_a18[16];
    if (((v219 == NULL) | ((void *)&local_9f8 == v219)) == 0) {
        sub_144d9c130(((uint64_t)(v219)));
    }
    sub_1405346d0(((struct s_140003fc0_0 *)(&local_c78[32])));
    v220 = *(uint64_u *)&local_c78[40];
    if (v220 != 0) {
        sub_144d9c130(v220);
    }
    *(uint64_u *)&local_c78[40] = 0;
    *(uint32_u *)&local_c78[20] = 0;
    v221 = *(uint64_u *)&local_c78[24];
    if (v221 != 0) {
        sub_144d9c130(v221);
    }
    *(uint32_u *)&local_c78[16] = 0;
    *(uint64_u *)&local_c78[24] = 0;
    *(uint32_u *)&local_c98[20] = 0;
    v222 = *(ptr_u *)&local_c98[24];
    if (((v222 == NULL) | ((void *)local_c78 == v222)) == 0) {
        sub_144d9c130(((uint64_t)(v222)));
    }
    *(uint32_u *)&local_c98[16] = 1;
    *(uint64_u *)&local_c98[24] = 0;
    *(uint32_u *)&local_ca8[4] = 0;
    v223 = *(ptr_u *)&local_ca8[8];
    if (((v223 == NULL) | ((void *)local_c98 == v223)) == 0) {
        sub_144d9c130(((uint64_t)(v223)));
    }
    return;
}

uint64_t sub_140c00b10(struct s_140c00b10_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v16;
    bool v8;
    uint64_t v10, v11, v15;
    struct s_140c00b10_32 *v14;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[4];

    v1 = a1->f0x2c4_32;
    if (v1 == a1->f0x2c8_32) {
        return v1;
    }
    do {
        v2 = a1->f0x2c0_32;
        v3 = v2 - 1;
        for (;;) {
            v4 = a1->f0x2c4_32;
            v5 = v4 + 1;
            v6 = *(uint32_u *)(a1->f0x2d0_64 + ((uint64_t)(v4 & v3) << 2));
            if (v6 != v5) goto continue_140c00b7c;
            v7 = atomic_cas32((uint64_t)&a1->f0x2c4_32, v4, v5);
            v8 = v4 == v7;
            v9 = v8 ? (uint64_t)v4 : (uint64_t)v7;
            if (!v8) goto continue_140c00b7c;
            v10 = v9 & v3;
            v11 = a1->f0x2d8_64 + (v10 << 3);
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)(v11 + 4);
            *(uint32_u *)(a1->f0x2d0_64 + (v10 << 2)) = v4 + v2;
            local_38 = v12;
            v14 = (struct s_140c00b10_32 *)((void * (*)(FD_ANYARGS))sub_142ec5fb0)(a1, &local_38, (uint8_t)v12);
            if (v14 == NULL) break;
            if (v14->f0x58_32 != v13) {
                return (uint64_t)v14;
            }
            local_3c = 0;
            v15 = sub_141fe5d70(((struct class_146393b60 *)(a1->f0x8_64)), ((char *)((void *)v14)) + 32, &local_3c);
            if ((uint8_t)v15 == 0 || local_3c == v13) {
                sub_142ec0d10(a1, local_34, v14, 0x8f86de4f);
                break;
            }
            return v15;
        continue_140c00b7c:
            if (v5 > v6) break;
        }
        v16 = a1->f0x2c4_32;
    } while (v16 != a1->f0x2c8_32);
    return v16;
}
