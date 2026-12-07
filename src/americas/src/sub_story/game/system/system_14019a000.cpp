#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/audio/audio_14000ec50.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_1408b76c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/frontend/frontend_1414ddfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97760.h"
#include "americas/src/sub_story/game/physics/physics_143ef3dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143ef80b0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dc9fb0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b300.h"
#include "americas/src/sub_story/game/peds/peds_1450548d0.h"
#include "americas/src/sub_story/game/audio/audio_145054cd0.h"
#include "americas/src/sub_story/game/peds/peds_145054e90.h"
#include "americas/src/sub_story/game/animation/animation_1450551b0.h"
#include "americas/src/sub_story/game/animation/animation_145055550.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_146676680 *class_146676680::vf0(uint32_t a2, uint32_t a3)
{
    ((struct class_14668bf60 *)((struct class_14668bf60 *)this))->ctor(__noarg, a3);
    if (a2 != 0) {
        sub_14019a030(this);
    }
    return this;
}

void sub_14019a030(struct class_146676680 *a1)
{
    sub_144ea30b0(280, ((struct class_1466768c0 *)(a1))); return;
}

void class_14668bf60::ctor(uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    this->vt = ((struct class_14668bf60_vtbl *)((void *)&g_14668bf60));
    this->vf1(__noarg, a3);
    if (__builtin_expect(!!(this->f0xf2_16 != 0), 0)) {
        v1 = this->f0xe8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_14019a0d0(((struct s_14000eac0_0 *)(((char *)((void *)this)) + 64)));
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void class_14668bf60::vf1(uint64_t a2, uint64_t a3)
{
    struct s_14019a090_32 *v1;

    v1 = (struct s_14019a090_32 *)this->f0x38_64;
    sub_14019a160(((struct s_14000eac0_0 *)(((char *)((void *)this)) + 64)), *(uint64_u *)(v1->f0x98_64 + 208), (a3 & 0xffffffffffffff00) | ((v1->f0xd5_8 & 8) >> 3));
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

void sub_14019a0d0(struct s_14019a0d0_0 *a1)
{
    struct s_14019a3d0_0 *v1;

    v1 = (struct s_14019a3d0_0 *)a1->f0xa0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14019a3d0(v1);
        sub_141e97c20(v1);
    }
    ((struct class_14668c330 *)((struct class_14668c330 *)((uint64_t)a1 + 72)))->dtor();
    sub_14019a120(((struct s_14019a120_0 *)(a1))); return;
}

void sub_14019a120(struct s_14019a120_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_32 != 0) {
        v1 = a1->f0x0_64;
        *(uint128_u *)a1 = 0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

uint64_t class_14668c330::dtor()
{
    this->vt = ((struct class_14668c330_vtbl *)((void *)&g_14668c330));
    return sub_144e2aa90(((char *)((void *)this)) + 32);
}

void sub_14019a160(struct s_14019a160_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14019a160_32 *v1, *v7;
    uint32_t v2, v5, v6;
    struct s_14019ac60_0 *v3;
    uint64_t v4;
    uint8_t local_88[32];
    uint8_t local_68[12];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_14019a160_32 *)a1->f0xa0_64;
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_14019ac60_0 *)sub_144dc9fb0(((struct s_144dc9fb0_0 *)(a1->f0x30_64)));
            if (v3 != NULL) {
                v4 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
                __chkstk();
                *(ptr_u *)local_88 = &local_48;
                local_48 = (uint64_t)local_58;
                *(ptr_u *)&local_88[8] = (void *)sub_1448b3fb0;
                *(uint32_u *)&local_58[4] = 0;
                *(ptr_u *)&local_58[8] = ((char *)((void *)local_88)) - v4;
                *(uint32_u *)local_58 = v2;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
                sub_145124260(v1, ((struct s_140007b80_0 *)(local_88)));
                v5 = *(uint32_u *)&local_58[4];
                if (v5 != 0) {
                    *(uint64_u *)local_68 = *(uint64_u *)&local_58[8];
                    *(uint32_u *)&local_68[8] = v5;
                    sub_14019ac60(v3, ((struct s_140014c20_0 *)(local_68)), (uint8_t)a3 ^ 1);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 0)) {
        sub_14000ec50(a1, 1, a2);
        ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)a1 + 40)))->ctor_2();
        ((struct class_14668c330 *)((struct class_14668c330 *)&a1->f0x48_64))->dtor();
        a1->f0x90_64 = 0;
        *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
        ((struct class_14655e3d0 *)((struct class_14655e3d0 *)&a1->f0x48_64))->ctor();
        a1->f0x48_64 = (uint64_t)&g_14668c2b0;
        a1->f0x98_64 = (uint64_t)&g_14668c300;
    }
    a1->f0x10_64 = 0;
    v6 = a1->f0x8_32;
    if (v6 != 0) {
        memset(((void *)(a1->f0x0_64)), 0, (uint64_t)v6 << 2);
    }
    a1->f0xc_32 = 0;
    v7 = (struct s_14019a160_32 *)a1->f0xa0_64;
    if (v7 == NULL) {
        return;
    }
    sub_14019a3d0(v7);
    if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fee628)), ((uint64_t)(v7))) == 0), 0)) {
        sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v7)));
    } else {
        sub_144eca860(((struct s_14033ded0_1 *)(&g_149fee628)), v7);
    }
    a1->f0xa0_64 = 0;
    return;
}

struct class_14655e3d0 *class_14655e3d0::ctor()
{
    this->f0x18_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)this)) + 32)));
    this->vt = ((struct class_14655e3d0_vtbl *)((void *)&g_14655e3d0));
    this->f0x48_64 = 0;
    return this;
}

void sub_14019a3d0(struct s_14019a3d0_0 *a1)
{
    void *v1, *v5, *v6, *v10, *v11, *v12;
    uint32_t v2, v7, v13;
    uint64_t v3, v4, v8, v9, v14, v15, v19;
    struct s_143ef80b0_0 *v16;
    struct s_145054e90_0 *v17;
    int32_t v18;

    sub_14019a5e0(a1);
    v1 = (void *)a1->f0x110_64;
    v2 = a1->f0x10c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x110_64;
    }
    a1->f0x10c_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 280 != (uint64_t)v1 && v1 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x108_32 = 1;
    a1->f0x110_64 = 0;
    v6 = (void *)a1->f0x100_64;
    v7 = a1->f0xfc_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v6)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 2)(v10);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)a1->f0x100_64;
    }
    a1->f0xfc_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    v11 = (void *)a1->f0xe8_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
    }
    v12 = (void *)a1->f0xe0_64;
    v13 = a1->f0xdc_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 3;
        v15 = 0;
        do {
            v16 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(v12)) + v15)));
            if (v16 != NULL) {
                sub_143ef80b0(v16);
            }
            v15 = v15 + 8;
        } while (v14 != v15);
        v12 = (void *)a1->f0xe0_64;
    }
    a1->f0xdc_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    v17 = (struct s_145054e90_0 *)a1->f0x8_64;
    v18 = a1->f0x4_32;
    if (v18 != 0) {
        v19 = ((int64_t)v18 << 4) + ((int64_t)v18 << 5);
        do {
            sub_145054e90(v17);
            v17 = ((struct s_1404b5930_34 *)(((char *)((void *)v17)) + 48));
            v19 = v19 - 48;
        } while (v19 != 0);
        v17 = (struct s_145054e90_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!((uint64_t)a1 + 16 != (uint64_t)v17 && v17 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    a1->f0x0_32 = 4;
    a1->f0x8_64 = 0;
    return;
}

void sub_14019a5e0(struct s_14019a5e0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_10[8];

    v1 = sub_144eac4f0(a1->f0xf0_8);
    sub_140644b10(((struct s_140005030_32 *)(local_10)), (uint32_t)v1);
    sub_145054cd0(a1);
    v2 = (void *)a1->f0xe8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    a1->f0xe8_64 = 0;
    a1->f0xd0_64 = 0;
    sub_140644920(((struct s_140005030_32 *)(local_10)));
    return;
}

struct class_1465603d8 *class_1465603d8::vf0(uint32_t a2)
{
    ((struct class_14655e498 *)((struct class_14655e498 *)this))->dtor();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_1498fa810)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_1498fa810)), this);
        }
    }
    return this;
}

void sub_14019a6a0(struct s_14019a6a0_0 *a1)
{
    a1->f0x18_64 = 0;
    return;
}

struct class_1461ae0e0 *sub_14019a6b0(struct class_1461ae0e0 *a1, uint32_t a2)
{
    ((struct class_1461ae0e0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 88);
    }
    return a1;
}

struct class_1461ae0e0 *class_1461ae0e0::dtor()
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v1 = 0;
                this->f0xc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 8;
        } while (v3 != 0);
        v1 = (void *)this->f0x10_64;
    }
    if (((v1 == NULL) | ((uint64_t)this + 24 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 4;
    this->f0x10_64 = 0;
    return this;
}

struct class_1461ae0e0 *sub_14019a760(struct class_1461ae0e0 *a1, uint32_t a2)
{
    ((struct class_1461ae0e0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72);
    }
    return a1;
}

void class_14633d530::vf3()
{
    struct class_14633d530 *self = this;
    struct s_1450551b0_0 *v1;
    struct s_145055550_0 *v2;

    v1 = (struct s_1450551b0_0 *)self->f0x48_64;
    if (v1 != NULL) {
        sub_1450551b0(v1, self);
    }
    v2 = (struct s_145055550_0 *)self->f0x40_64;
    *(uint128_u *)&self->f0x40_64 = 0;
    if (v2 == NULL) {
        return;
    }
    sub_145055550(v2, self); return;
}

void sub_14019a7d0(void *a1)
{
    struct s_14019a7d0_32 *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = ((struct s_14019a7d0_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = (uint64_t)1 << (v1->f0x72_8 & 0x3f);
        if (v2 > 8) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(((char *)(a1)) - v2 + 8, 1); return;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 8); return;
    }
    return;
}

void sub_14019a810(struct s_14019a810_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        a1->f0xfc_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x100_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 2)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0xfc_32 = 0;
    return;
}

void class_14655e4e0::dtor(uint64_t x1)
{
    struct s_14019a870_32 *v1;

    this->vt = ((struct class_14655e4e0_vtbl *)((void *)&g_14655e4e0));
    v1 = (struct s_14019a870_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_143ef3dc0(v1->f0x58_32, ((void *)(v1->f0x60_64)), this); return;
    }
    return;
}

struct class_14633b810 *class_14633b810__deleting_dtor(struct class_14633b810 *self, uint32_t a2)
{
    ((struct class_14633b810 *)(self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 32);
    }
    return self;
}

void class_14633b810::dtor()
{
    void *v1;

    this->vt = ((struct class_14633b810_vtbl *)((void *)&g_14633b810));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_1465c3748 *class_1465c3748::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465c3748_vtbl *)((void *)&g_1465c3748));
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 56)));
    v1 = this->f0x40_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x2c_32 = 0;
    v2 = this->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->vt = ((struct class_1465c3748_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void sub_14019a990(struct s_14019a990_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint32_t v2, v6, v13, v18, v22, v23;
    uint64_t v3, v4, v5, v7, v9, v12, v15, v16, v17, v19, v20, v21;
    void *v8, *v11, *v14;
    bool v10;

    do {
        v1 = atomic_cas8((uint64_t)&a1->f0x3a_8, 0, 1);
    } while ((uint8_t)-v1 != 0);
    if (a2 == 0) {
        a1->f0x3a_8 = 0;
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        a1->f0x3a_8 = 0;
        return;
    }
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v4 = a1->f0x10_64;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = v2 - 1;
    v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v6;
    v8 = (void *)(v4 + (v7 << 3));
    v9 = *(uint64_u *)v8;
    v10 = v9 == 0;
    if (__builtin_expect(!!(((v9 == a2) | v10) == 0), 0)) {
        v11 = (void *)(v4 + 8);
        do {
            v7 = (uint32_t)(((uint64_t)v11 + (v7 << 3) - v4) >> 3) & v6;
            v8 = (void *)(v4 + (v7 << 3));
            v12 = *(uint64_u *)v8;
        } while (((v12 != 0) & (v12 != a2)) != 0);
        if (v12 == 0) {
            a1->f0x3a_8 = 0;
            return;
        }
        v13 = v6;
    } else {
        if (__builtin_expect(!!(v10), 1)) {
            a1->f0x3a_8 = 0;
            return;
        }
        v13 = v6;
    }
    v14 = (void *)(v4 + ((uint64_t)(v13 & (uint32_t)(((uint64_t)v8 - v4 + 8) >> 3)) << 3));
    v15 = *(uint64_u *)v14;
    if (v15 != 0) {
        v16 = v2;
        for (;;) {
            v17 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v18 = v16 - 1;
            v20 = v4 + ((uint64_t)(((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v18) << 3);
            v21 = (uint32_t)v16;
            if ((uint32_t)(((uint64_t)v8 + (((uint64_t)v8 < v20 ? v21 : 0) << 3) - v20) >> 3) >= (uint32_t)(((uint64_t)v14 + (((uint64_t)v14 >= v20 ? 0 : v21) << 3) - v20) >> 3)) {
                v22 = v18;
            } else {
                *(uint64_u *)v8 = v15;
                v23 = a1->f0x8_32;
                v4 = a1->f0x10_64;
                v22 = v23 - 1;
                v16 = v23;
                v8 = v14;
            }
            v14 = (void *)(v4 + ((uint64_t)(v22 & (uint32_t)(((uint64_t)v14 - v4 + 8) >> 3)) << 3));
            v15 = *(uint64_u *)v14;
            if (v15 == 0) break;
        }
    }
    *(uint64_u *)v8 = 0;
    a1->f0xc_32 = a1->f0xc_32 - 1;
    a1->f0x3a_8 = 0;
    return;
}

int32_t sub_14019ab30(struct s_14019ab30_0 *a1, struct s_14019ab30_1 *a2)
{
    uint32_t v1, v3, v7, v9, v11;
    uint64_t v2, v5;
    bool v4, v8, v13, v17;
    uint8_t v6;
    int64_t v10, v12, v14, v15, v16;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a2->f0x8_64;
    v1 = a1->f0x108_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 == v3) {
                sub_1408b76c0(a1, ((struct s_1408b76c0_1 *)(a2->f0x8_64)));
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 264)));
                sub_14503b300(((struct s_140b0ad20_0 *)(*(uint64_u *)&local_50[8])));
                v5 = sub_1451e6af0(((struct class_14667ab40 *)(a1)));
                v6 = atomic_and8((uint64_t)&a1->f0x134_8, 253);
                return v5;
            }
            v1 = v4 ? v2 : (uint64_t)v3;
        } else {
            v7 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 + 0x10000);
            v8 = v1 == v7;
            if (v1 != v7) {
                v1 = v8 ? v2 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = a1->f0x118_64;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = a1->f0x118_64;
                    } else {
                        v12 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b17;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = a1->f0x118_64;
            do {
                *(uint64_u *)local_50 = v15;
                for (; v15 <= 4294967295; v15 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 280, 1, local_50) != 0) goto L_b17;
                }
                v16 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (*(uint64_u *)local_50 != (uint64_t)v15);
        L_b17:
            v1 = v2;
        }
    }
}

void sub_14019ac60(struct s_14019ac60_0 *a1, struct s_14019ac60_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4, v6, v9, v16, v18, v20;
    uint64_t v2, v3, v5, v11, v12;
    bool v7, v17, v22, v26;
    struct s_14019ac60_32 *v8;
    void *v10;
    struct s_1408b76c0_1 *v13;
    uint8_t v14, v15;
    uint64_t v19, v21, v23, v24, v25;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    local_58 = (uint64_t)a2;
    *(uint8_t *)&local_50[15] = a3;
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_58 - v2;
    v4 = a1->f0x108_32;
    for (;;) {
        v5 = v4;
        if (__builtin_expect(!!((v4 & 0x10000ff) == 0), 1)) {
            v6 = atomic_cas32((uint64_t)&a1->f0x108_32, v4, v4 | 0x1000000);
            v7 = v4 == v6;
            if (v4 != v6) {
                v4 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = (struct s_14019ac60_32 *)local_58;
            v9 = v8->f0x8_32;
            if (v9 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 264)));
            } else {
                v10 = (void *)v8->f0x0_64;
                v11 = (uint64_t)v9 << 3;
                v12 = 0;
                do {
                    v13 = ((struct s_1408b76c0_1 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v10)) + v12) + 8)));
                    *(ptr_u *)(v3 + v12) = v13;
                    sub_1408b76c0(a1, v13);
                    v12 = v12 + 8;
                } while (v11 != v12);
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 264)));
                do {
                    sub_14503b300(((struct s_140b0ad20_0 *)(*(uint64_u *)v3)));
                    v3 = v3 + 8;
                    v12 = v12 - 8;
                } while (v12 != 0);
            }
            if (*(uint8_t *)&local_50[15] == 0) {
                v14 = atomic_or8((uint64_t)&a1->f0x134_8, 2);
                break;
            }
            sub_1451e6af0(((struct class_14667ab40 *)(a1)));
            v15 = atomic_and8((uint64_t)&a1->f0x134_8, 253);
            break;
        }
        v16 = atomic_cas32((uint64_t)&a1->f0x108_32, v4, v4 + 0x10000);
        v17 = v4 == v16;
        if (v4 != v16) {
            v4 = v17 ? v5 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = a1->f0x118_64;
            v20 = v18;
            for (;;) {
                if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                    pause();
                    v19 = a1->f0x118_64;
                } else {
                    v21 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b18;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = a1->f0x118_64;
        do {
            *(uint64_u *)local_50 = v24;
            for (; v24 <= 4294967295; v24 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 280, 1, local_50) != 0) goto L_b18;
            }
            v25 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (*(uint64_u *)local_50 != (uint64_t)v24);
    L_b18:
        v4 = v5;
    }
    return;
}
