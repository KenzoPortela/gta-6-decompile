#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142331c30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/text/text_14195c2a0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/scene/scene_14230a4f0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
uint64_t sub_1423320de(FD_ANYARGS);

struct class_1461be7f0 *sub_142331c30(void)
{
    struct class_1461be7f0 *v1;

    v1 = (struct class_1461be7f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1461be7f0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142331c60(uint64_t a1, struct class_1461be7f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461be7f0 *)(a2))->ctor(); return;
}

uint64_t sub_142331c70(uint64_t a1, struct class_1461be920 *a2)
{
    void *v1;

    a2->vt = ((struct class_1461be920_vtbl *)((void *)&g_1461be920));
    a2->f0x8_64 = (uint64_t)&g_1461be8d0;
    a2->f0x10_64 = (uint64_t)&g_1461be8e0;
    a2->f0x18_64 = (uint64_t)&g_1461be8f0;
    a2->f0x20_64 = (uint64_t)&g_1461be900;
    a2->f0x28_64 = (uint64_t)&g_1461be910;
    v1 = (void *)a2->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1, &g_1461be900);
    }
    return ((struct class_1461b9c20 *)((struct class_1461b9c20 *)a2))->dtor();
}

struct class_1461b9c20 *class_1461be910::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be920));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461be8d0;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461be8e0;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461be8f0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be900;
    this->vt = ((struct class_1461be910_vtbl *)((void *)&g_1461be910));
    v2 = (void *)this->f0x30_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1, &g_1461be900);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    return v1;
}

struct class_1461b9c20 *class_1461be900::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be920));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461be8d0;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461be8e0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be8f0;
    this->vt = ((struct class_1461be900_vtbl *)((void *)&g_1461be900));
    this->f0x8_64 = (uint64_t)&g_1461be910;
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1, &g_1461be900);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    return v1;
}

struct class_1461b9c20 *class_1461be8f0::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be920));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461be8d0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be8e0;
    this->vt = ((struct class_1461be8f0_vtbl *)((void *)&g_1461be8f0));
    this->f0x8_64 = (uint64_t)&g_1461be900;
    this->f0x10_64 = (uint64_t)&g_1461be910;
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1, &g_1461be900);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    return v1;
}

struct class_1461b9c20 *class_1461be8e0::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be920));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be8d0;
    this->vt = ((struct class_1461be8e0_vtbl *)((void *)&g_1461be8e0));
    this->f0x8_64 = (uint64_t)&g_1461be8f0;
    this->f0x10_64 = (uint64_t)&g_1461be900;
    this->f0x18_64 = (uint64_t)&g_1461be910;
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1, &g_1461be900);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    return v1;
}

struct class_1461b9c20 *class_1461be8d0::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be920));
    this->vt = ((struct class_1461be8d0_vtbl *)((void *)&g_1461be8d0));
    this->f0x8_64 = (uint64_t)&g_1461be8e0;
    this->f0x10_64 = (uint64_t)&g_1461be8f0;
    this->f0x18_64 = (uint64_t)&g_1461be900;
    this->f0x20_64 = (uint64_t)&g_1461be910;
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1, &g_1461be900);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    return v1;
}

struct class_1461be920 *sub_142331fb0(struct class_1461be920 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_1461be920_vtbl *)((void *)&g_1461be920));
    a1->f0x8_64 = (uint64_t)&g_1461be8d0;
    a1->f0x10_64 = (uint64_t)&g_1461be8e0;
    a1->f0x18_64 = (uint64_t)&g_1461be8f0;
    a1->f0x20_64 = (uint64_t)&g_1461be900;
    a1->f0x28_64 = (uint64_t)&g_1461be910;
    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1, &g_1461be900);
    }
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 96);
    }
    return a1;
}

struct class_14659e650 *class_1461be920__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146868288));
}

int8_t sub_142332050(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142332120)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1423229a0(__noarg, &local_18);
    }
    return v3;
}

void *sub_142332090(uint64_t a1, void *a2)
{
    sub_142332120(a2);
    return a2;
}

void sub_1423320b0(struct s_1423320b0_0 *a1)
{
    sub_14230a4f0(((struct s_141b9b2e0_0 *)(a1->f0x58_64)), 1); return;
}

void sub_1423320c0(struct s_1423320c0_0 *a1)
{
    sub_14230a4f0(((struct s_141b9b2e0_0 *)(a1->f0x58_64)), 0); return;
}

void sub_1423320d0(struct s_1423320d0_0 *a1)
{
    struct s_14066abd0_0 *v1;

    v1 = (struct s_14066abd0_0 *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14066abd0(v1, ((struct s_140669d40_32 *)(a1->f0x30_64))); return;
    }
    __trap("bp");
}

uint64_t sub_1423320da(struct s_1423320da_0 *a1)
{
    return sub_1423320de(a1);
}

void sub_1423320f0(struct s_1423320f0_0 *a1)
{
    sub_1419e9bc0(((struct s_1419e9bc0_0 *)(a1->f0x58_64))); return;
}

void sub_142332100(struct s_142332100_0 *a1)
{
    sub_14066a830(((struct s_140591140_32 *)(a1->f0x58_64))); return;
}

uint64_t sub_142332110(struct s_142332110_0 *a1)
{
    return sub_14195c460(((struct s_14195c460_0 *)(a1->f0x58_64)));
}

void sub_142332120(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868078;
    return;
}

uint64_t sub_142332130(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8d8 : 0;
}

struct class_1461be7f0 *class_1461be7f0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x50_64 = 0;
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->ctor();
    this->f0x58_64 = 0;
    this->vt = ((struct class_1461be7f0_vtbl *)((void *)&g_1461be7f0));
    this->f0x8_64 = (uint64_t)&g_1461be8d0;
    this->f0x10_64 = (uint64_t)&g_1461be8e0;
    this->f0x18_64 = (uint64_t)&g_1461be8f0;
    this->f0x20_64 = (uint64_t)&g_1461be900;
    this->f0x28_64 = (uint64_t)&g_1461be910;
    return this;
}

int8_t class_1461be7f0__vf3(uint64_t a1, void *a2)
{
    int64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142332240)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_142332050(__noarg, &local_18);
    }
    return v3;
}

void *class_1461be7f0__vf4(uint64_t a1, void *a2)
{
    sub_142332240(a2);
    return a2;
}

void *sub_142332220(uint64_t a1, void *a2)
{
    sub_142332090(__noarg, a2);
    return a2;
}

void sub_142332240(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468682b8;
    return;
}

struct class_14659e650 *sub_142332250(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468681f8));
}

struct class_14659e650 *class_1461be5e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468681d8));
}

struct class_1461be5e0 *sub_142332270(void)
{
    struct class_1461be5e0 *v1;

    v1 = (struct class_1461be5e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1461be5e0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1423322a0(uint64_t a1, struct class_1461be5e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461be5e0 *)(a2))->ctor(); return;
}

uint64_t sub_1423322b0(uint64_t a1, struct class_1461be710 *a2)
{
    void *v1, *v2;

    a2->vt = ((struct class_1461be710_vtbl *)((void *)&g_1461be710));
    a2->f0x8_64 = (uint64_t)&g_1461be6c0;
    a2->f0x10_64 = (uint64_t)&g_1461be6d0;
    a2->f0x18_64 = (uint64_t)&g_1461be6e0;
    a2->f0x20_64 = (uint64_t)&g_1461be6f0;
    a2->f0x28_64 = (uint64_t)&g_1461be700;
    v1 = (void *)a2->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1, &g_1461be6f0);
    }
    v2 = (void *)a2->f0x68_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    return ((struct class_1461b9c20 *)((struct class_1461b9c20 *)a2))->dtor();
}

struct class_1461b9c20 *class_1461be700::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2, *v3;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 40));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be710));
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461be6c0;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461be6d0;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461be6e0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be6f0;
    this->vt = ((struct class_1461be700_vtbl *)((void *)&g_1461be700));
    v2 = (void *)this->f0x38_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1, &g_1461be6f0);
    }
    v3 = (void *)this->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461b9c20 *class_1461be6f0::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2, *v3;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be710));
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461be6c0;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461be6d0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be6e0;
    this->vt = ((struct class_1461be6f0_vtbl *)((void *)&g_1461be6f0));
    this->f0x8_64 = (uint64_t)&g_1461be700;
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1, &g_1461be6f0);
    }
    v3 = (void *)this->f0x48_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461b9c20 *class_1461be6e0::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2, *v3;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 24));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be710));
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461be6c0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be6d0;
    this->vt = ((struct class_1461be6e0_vtbl *)((void *)&g_1461be6e0));
    this->f0x8_64 = (uint64_t)&g_1461be6f0;
    this->f0x10_64 = (uint64_t)&g_1461be700;
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1, &g_1461be6f0);
    }
    v3 = (void *)this->f0x50_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461b9c20 *class_1461be6d0::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2, *v3;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 16));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be710));
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461be6c0;
    this->vt = ((struct class_1461be6d0_vtbl *)((void *)&g_1461be6d0));
    this->f0x8_64 = (uint64_t)&g_1461be6e0;
    this->f0x10_64 = (uint64_t)&g_1461be6f0;
    this->f0x18_64 = (uint64_t)&g_1461be700;
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1, &g_1461be6f0);
    }
    v3 = (void *)this->f0x58_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461b9c20 *class_1461be6c0::vf0(uint32_t a2)
{
    struct class_1461b9c20 *v1;
    void *v2, *v3;

    v1 = ((struct class_1461b9c20 *)(((char *)((void *)this)) - 8));
    v1->vt = ((struct class_1461b9c20_vtbl *)((void *)&g_1461be710));
    this->vt = ((struct class_1461be6c0_vtbl *)((void *)&g_1461be6c0));
    this->f0x8_64 = (uint64_t)&g_1461be6d0;
    this->f0x10_64 = (uint64_t)&g_1461be6e0;
    this->f0x18_64 = (uint64_t)&g_1461be6f0;
    this->f0x20_64 = (uint64_t)&g_1461be700;
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1, &g_1461be6f0);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461b9c20 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
    }
    return v1;
}

struct class_1461be710 *sub_142332650(struct class_1461be710 *a1, uint32_t a2)
{
    void *v1, *v2;

    a1->vt = ((struct class_1461be710_vtbl *)((void *)&g_1461be710));
    a1->f0x8_64 = (uint64_t)&g_1461be6c0;
    a1->f0x10_64 = (uint64_t)&g_1461be6d0;
    a1->f0x18_64 = (uint64_t)&g_1461be6e0;
    a1->f0x20_64 = (uint64_t)&g_1461be6f0;
    a1->f0x28_64 = (uint64_t)&g_1461be700;
    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1, &g_1461be6f0);
    }
    v2 = (void *)a1->f0x68_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 112);
    }
    return a1;
}

struct class_14659e650 *class_1461be710__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468681b0));
}

uint64_t sub_142332700(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8d4 : 0;
}

uint64_t class_1461b9ae0__vf23(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a8d0 : 0;
}

struct class_1461be5e0 *class_1461be5e0::ctor()
{
    this->f0x50_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->ctor();
    this->f0x58_8 = 6;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->vt = ((struct class_1461be5e0_vtbl *)((void *)&g_1461be5e0));
    this->f0x8_64 = (uint64_t)&g_1461be6c0;
    this->f0x10_64 = (uint64_t)&g_1461be6d0;
    this->f0x18_64 = (uint64_t)&g_1461be6e0;
    this->f0x20_64 = (uint64_t)&g_1461be6f0;
    this->f0x28_64 = (uint64_t)&g_1461be700;
    return this;
}

int8_t class_1461be5e0__vf3(uint64_t a1, void *a2)
{
    int64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142332820)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_142332050(__noarg, &local_18);
    }
    return v3;
}

void *class_1461be5e0__vf4(uint64_t a1, void *a2)
{
    sub_142332820(a2);
    return a2;
}

void sub_142332820(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468681e8;
    return;
}
