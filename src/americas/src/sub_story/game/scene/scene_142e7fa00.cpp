#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7fa00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146393570 *sub_142e7fa00(void)
{
    struct class_146393570 *v1;

    v1 = (struct class_146393570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146393570 *)(v1))->ctor();
    }
    return v1;
}

void sub_142e7fa30(uint64_t a1, struct class_146393570 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146393570 *)(a2))->ctor(); return;
}

struct class_146393570 *class_146393570::ctor()
{
    this->vt = ((struct class_146393570_vtbl *)((void *)&g_146393570));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_146393570 *class_146393570::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_146393570__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd0d4c33a) | (a2 == 0x6543f322);
}

void *class_146393570__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6543f322;
    return a2;
}

float class_146393570::vf4()
{
    void *v1, *v3, *v5;
    uint128_t v2, v6;
    float v4;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    v3 = (void *)this->f0x10_64;
    if (v3 == NULL) {
        v4 = -1.0f;
    } else {
        v4 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3));
    }
    v5 = (void *)this->f0x18_64;
    if (v5 == NULL) {
        v6 = 0x3f800000;
    } else {
        v6 = VCALL(v5, 4)(v5);
    }
    return sub_142e7fb80(v2, (as_f32((uint32_t)v6) + v4) * 0.5f, (as_f32((uint32_t)v6) - v4) * 0.5f);
}

struct class_14659e650 *class_146393570__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a50410));
}

float sub_142e7fb80(float a1, float a2, float a3)
{
    float v1;

    v1 = (a1 - a2) / a3;
    return 1.0f / f32_fma(v1, v1, 1.0f);
}

void class_146393570::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146393570_vtbl *)((void *)&g_146393570));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

struct class_146393540 *sub_142e7fc00(void)
{
    struct class_146393540 *v1;

    v1 = (struct class_146393540 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146393540 *)(v1))->ctor();
    }
    return v1;
}

void sub_142e7fc30(uint64_t a1, struct class_146393540 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146393540 *)(a2))->ctor(); return;
}

struct class_146393540 *class_146393540::ctor()
{
    this->vt = ((struct class_146393540_vtbl *)((void *)&g_146393540));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}

struct class_146393540 *class_146393540::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_146393540__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xd0d4c33a) | (a2 == 0x8b3eb0ff);
}

void *class_146393540__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8b3eb0ff;
    return a2;
}

float class_146393540::vf4()
{
    void *v1, *v3, *v5;
    uint128_t v2, v4, v6;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    v3 = (void *)this->f0x10_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = VCALL(v3, 4)(v3);
    }
    v5 = (void *)this->f0x18_64;
    if (v5 == NULL) {
        v6 = 0x3f800000;
    } else {
        v6 = VCALL(v5, 4)(v5);
    }
    return sub_142e7fb80(v2, v4, v6);
}

struct class_14659e650 *class_146393540__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a502c8));
}

void class_146393540::dtor()
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_146393540_vtbl *)((void *)&g_146393540));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}
