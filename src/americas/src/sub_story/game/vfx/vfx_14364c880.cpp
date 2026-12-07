#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14364c880.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/audio/audio_141346d90.h"
#include "americas/src/sub_story/game/control/control_1418279a0.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/network/network_141a74ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af20b0.h"
#include "americas/src/sub_story/game/stats/stats_141ca7570.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c990.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c9d0.h"
#include "americas/src/sub_story/game/scene/scene_145a364a0.h"

void sub_14364c880(struct s_14364c880_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

int8_t class_14647cdb0__vf1(uint64_t a1, uint32_t a2)
{
    return a2 == 0xcf7f956f;
}

uint64_t class_14647cdb0__vf2(void)
{
    return 0xcf7f956f;
}

struct class_14659e650 *class_14647cdb0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b685a8));
}

struct class_14647d010 *sub_14364c900(void)
{
    struct class_14647d010 *v1;

    v1 = (struct class_14647d010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647d010 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14647d010__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x3b083e1a) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x9659c788) | (a2 == 0x918bcfa1);
    }
    return v1;
}

void *class_14647d010__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3b083e1a;
    return a2;
}

void *sub_14364c960(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x918bcfa1;
    return a2;
}

uint64_t class_14647d010::vf4(uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;
    uint64_t v3;
    uint64_t local_28;

    if (a4 == 0) {
        return 0;
    }
    if (*(uint64_u *)&g_14a952388 == 0) {
        return 0;
    }
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, &local_28);
        v2 = (void *)sub_14107ae20(((struct s_1400682f0_33 *)(*(uint64_u *)&g_14a952388)), local_28);
        if (v2 != NULL) {
            v3 = VCALL(v2, 15)(v2, a2, a3, a4);
            return v3;
        }
    }
    return 0;
}

int8_t class_14647cf90__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x9659c788) | (a2 == 0x918bcfa1);
}

struct class_14659e650 *class_14647cf90__vf7(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b68b20));
}

struct class_14647cfd0 *sub_14364ca10(void)
{
    struct class_14647cfd0 *v1;

    v1 = (struct class_14647cfd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647cfd0 *)(v1))->ctor();
    }
    return v1;
}

int8_t class_14647cfd0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x55c294fd) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x9659c788) | (a2 == 0x918bcfa1);
    }
    return v1;
}

void *class_14647cfd0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x55c294fd;
    return a2;
}

struct class_1464836b0 *sub_14364ca70(void)
{
    struct class_1464836b0 *v1;

    v1 = (struct class_1464836b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647cf90 *)((struct class_14647cf90 *)v1))->ctor();
        v1->vt = ((struct class_1464836b0_vtbl *)((void *)&g_1464836b0));
        v1->f0x20_64 = 0;
    }
    return v1;
}

int8_t class_1464836b0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x3ad881ac) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x9659c788) | (a2 == 0x918bcfa1);
    }
    return v1;
}

void *class_1464836b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3ad881ac;
    return a2;
}

struct class_14647cf40 *sub_14364cae0(void)
{
    struct class_14647cf40 *v1;

    v1 = (struct class_14647cf40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14647cef0 *)((struct class_14647cef0 *)v1))->ctor();
        v1->vt = ((struct class_14647cf40_vtbl *)((void *)&g_14647cf40));
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return v1;
}

void sub_14364cb20(uint64_t a1, struct class_14647cf40 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647cef0 *)((struct class_14647cef0 *)a2))->ctor();
        a2->vt = ((struct class_14647cf40_vtbl *)((void *)&g_14647cf40));
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
    }
    return;
}

struct class_14647cef0 *class_14647cef0::ctor()
{
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->ctor();
    this->vt = ((struct class_14647cef0_vtbl *)((void *)&g_14647cef0));
    this->f0x28_64 = 0xe4df46d500000000;
    return this;
}

struct class_14647cf40 *class_14647cf40::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_14647cf40__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x5597b929) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xcf7f956f) | (a2 == 0xa87d5fc5);
    }
    return v1;
}

uint64_t class_14647cf40__vf2(void)
{
    return 0x5597b929;
}

uint64_t class_14647cf40::vf3(uint64_t a2, struct s_1401d36d0_35 *a3)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = ((struct class_14647cef0 *)((struct class_14647cef0 *)this))->vf3(__noarg, a3);
    v2 = this->f0x34_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)this->f0x38_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            v1 = VCALL(v6, 1)(v6, a2, a3, this->f0x28_32);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}

struct class_14659e650 *class_14647cf40__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b688f8));
}

uint64_t class_14647cef0::vf3(uint64_t a2, struct s_1401d36d0_35 *a3)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a3->f0xc8_32;
    v2 = this->f0x28_64;
    a3->f0xc8_32 = v1 + 1;
    v3 = ((char *)((void *)a3)) + (int64_t)v1 * 12;
    *(uint64_u *)(((char *)(v3)) + 152) = v2;
    *(uint8_t *)(((char *)(v3)) + 160) = 0;
    return (int64_t)v1 * 3;
}

void class_14647cf40::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647cf40_vtbl *)((void *)&g_14647cf40));
    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x38_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x34_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x34_32 = 0;
    v5 = this->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->dtor(); return;
}

struct class_14647cdb0 *sub_14364cd00(struct class_14647cdb0 *a1, uint32_t a2)
{
    ((struct class_14647cdb0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}

int8_t class_14647cef0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xcf7f956f) | (a2 == 0xa87d5fc5);
}

uint64_t class_14647cef0__vf2(void)
{
    return 0xa87d5fc5;
}

struct class_14659e650 *class_14647cef0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b68830));
}

struct class_14647cef0 *sub_14364cd70(void)
{
    struct class_14647cef0 *v1;

    v1 = (struct class_14647cef0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14647cef0 *)(v1))->ctor();
    }
    return v1;
}

void sub_14364cda0(uint64_t a1, struct class_14647cef0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647cef0 *)(a2))->ctor(); return;
}

struct class_14647cea0 *sub_14364cdb0(void)
{
    struct class_14647cea0 *v1;

    v1 = (struct class_14647cea0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14647ce50 *)((struct class_14647ce50 *)v1))->ctor();
        v1->vt = ((struct class_14647cea0_vtbl *)((void *)&g_14647cea0));
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    }
    return v1;
}

int8_t class_14647cea0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xd18b380e) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xcf7f956f) | (a2 == 0x60524ffb);
    }
    return v1;
}

uint64_t class_14647cea0__vf2(void)
{
    return 0xd18b380e;
}

int8_t class_14647ce50__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xcf7f956f) | (a2 == 0x60524ffb);
}

uint64_t class_14647ce50__vf2(void)
{
    return 0x60524ffb;
}

struct class_14647ce50 *sub_14364ce50(void)
{
    struct class_14647ce50 *v1;

    v1 = (struct class_14647ce50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14647ce50 *)(v1))->ctor();
    }
    return v1;
}

struct class_14647ce00 *sub_14364ce80(void)
{
    struct class_14647ce00 *v1;

    v1 = (struct class_14647ce00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14647cdb0 *)((struct class_14647cdb0 *)v1))->ctor();
        v1->vt = ((struct class_14647ce00_vtbl *)((void *)&g_14647ce00));
        *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    }
    return v1;
}

void sub_14364cec0(uint64_t a1, struct class_14647ce00 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647cdb0 *)((struct class_14647cdb0 *)a2))->ctor();
        a2->vt = ((struct class_14647ce00_vtbl *)((void *)&g_14647ce00));
        *(uint128_u *)(((char *)((void *)a2)) + 40) = 0;
    }
    return;
}

struct class_14647ce00 *class_14647ce00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

int8_t class_14647ce00__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xcf7f956f) | (a2 == 0x8ec82566);
}

uint64_t class_14647ce00__vf2(void)
{
    return 0x8ec82566;
}

void class_14647ce00::vf3()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 3)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

struct class_14659e650 *class_14647ce00__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b68678));
}

void class_14647ce00::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_14647ce00_vtbl *)((void *)&g_14647ce00));
    v1 = this->f0x2c_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x30_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x2c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x2c_32 = 0;
    v5 = this->f0x30_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    ((struct class_14647cdb0 *)((struct class_14647cdb0 *)this))->dtor(); return;
}

struct class_14659e650 *sub_14364d030(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b68428));
}

void sub_14364d040(uint64_t a1, struct s_14364c880_0 *a2)
{
    sub_14364c880(a2); return;
}
