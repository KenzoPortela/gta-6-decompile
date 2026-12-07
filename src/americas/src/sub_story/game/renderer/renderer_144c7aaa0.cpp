#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7aaa0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/physics/physics_140de8960.h"
#include "americas/src/sub_story/game/physics/physics_1448cab20.h"
#include "americas/src/sub_story/game/physics/physics_144c67b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

struct class_146702c60 *sub_144c7aaa0(uint64_t a1)
{
    struct class_146702c60 *v1;

    v1 = (struct class_146702c60 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146702c60_vtbl *)((void *)&g_146702c60));
    v1->f0x98_64 = 0;
    sub_144c67b00(((struct class_1466fe980 *)(v1)));
    return v1;
}

struct class_146702c60 *sub_144c7aaf0(uint64_t a1, void *a2)
{
    struct class_146702c60 *v1;

    v1 = ((struct class_146702c60 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146702c60_vtbl *)((void *)&g_146702c60));
    v1->f0x98_64 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    sub_140de8960(((struct class_1466fe980 *)(v1)));
    return v1;
}

struct class_146702c60 *class_146702c60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146702c60::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd71b8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146702c60::vf7()
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 8)(v1, ((char *)((void *)this)) + 144); return;
}

uint64_t class_146702c60::vf14(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 12)(v1, this, a2);
}

uint64_t class_146702c60::vf15(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 13)(v1, this, a2);
}

void class_146702c60::vf16(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 14)(v1, this, a2); return;
}

void class_146702c60::vf40()
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 15)(v1, this); return;
}

void class_146702c60::vf41()
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 16)(v1, this); return;
}

void class_146702c60::vf42()
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 17)(v1, this); return;
}

uint64_t class_146702c60::vf44(uint64_t a2)
{
    uint128_t v1, v2;
    uint64_t v3, v5, v6;
    void *v4, *v7, *v8, *v9;

    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v1);
    v2 = ((float (*)(FD_ANYARGS))sub_145100b40)(this,   &v3);
    if (!f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) && !f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2))) {
        return v3;
    }
    v4 = (void *)this->f0x98_64;
    if (v4 == NULL) {
        return v3;
    }
    VCALL(v4, 7)(v4, a2, this);
    v5 = sub_14544ed30(1, 2);
    v6 = sub_14544ed30((uint32_t)v5, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v6;
    v7 = (void *)this->f0x98_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 9))(v7, 4)   != 0) {
        this->f0x80_8 = this->f0x80_8 | 8;
    }
    v8 = (void *)this->f0x98_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 10))(v8)   != 0) {
        this->f0x80_8 = this->f0x80_8 | 0x10;
    }
    v9 = (void *)this->f0x98_64;
    v3 = VCALL(v9, 11)(v9);
    if ((uint8_t)v3 != 0) {
        this->f0x80_8 = this->f0x80_8 | 0x20;
    }
    return v3;
}

void class_146702c60::dtor()
{
    struct s_144c7ad60_32 *v1;

    this->vt = ((struct class_146702c60_vtbl *)((void *)&g_146702c60));
    v1 = (struct s_144c7ad60_32 *)this->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
