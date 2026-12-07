#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c7a3f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/physics/physics_140de8960.h"
#include "americas/src/sub_story/game/physics/physics_1448cab20.h"
#include "americas/src/sub_story/game/physics/physics_144c67b00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146702f80 *sub_144c7a3f0(uint64_t a1)
{
    struct class_146702f80 *v1;

    v1 = (struct class_146702f80 *)sub_144f97130(160);
    ((struct class_146702f80 *)(v1))->ctor(a1);
    sub_144c67b00(((struct class_1466fe980 *)(v1)));
    return v1;
}

struct class_146702f80 *sub_144c7a430(uint64_t a1, void *a2)
{
    struct class_146702f80 *v1;

    v1 = ((struct class_146702f80 *)(*(ptr_u *)a2));
    ((struct class_146702f80 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    sub_140de8960(((struct class_1466fe980 *)(v1)));
    return v1;
}

struct class_146702f80 *class_146702f80::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146702f80_vtbl *)((void *)&g_146702f80));
    this->f0x98_64 = 0;
    return this;
}

struct class_146702f80 *class_146702f80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_146702f80::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd7228)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146702f80__vf6(void)
{
    return 252;
}

uint64_t class_146702f80::vf14()
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 10)(v1);
}

uint64_t class_146702f80::vf15()
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 11)(v1);
}

void class_146702f80::vf16()
{
    void *v1;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 12)(v1); return;
}

void class_146702f80::vf40(uint64_t a2, uint64_t a3)
{
    void *v1;

    if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
        v1 = (void *)this->f0x98_64;
        if (v1 != NULL) {
            VCALL(v1, 13)(v1, a2, a3); return;
        }
    }
    return;
}

void class_146702f80::vf41(uint64_t a2, uint64_t a3)
{
    void *v1;

    if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
        v1 = (void *)this->f0x98_64;
        if (v1 != NULL) {
            VCALL(v1, 14)(v1, a2, a3); return;
        }
    }
    return;
}

void class_146702f80::vf42(uint64_t a2, uint64_t a3)
{
    void *v1;

    if (__builtin_expect(!!((uint32_t)a3 == 0), 0)) {
        v1 = (void *)this->f0x98_64;
        if (v1 != NULL) {
            VCALL(v1, 15)(v1, a2, a3); return;
        }
    }
    return;
}

uint64_t class_146702f80::vf44()
{
    return ((uint64_t)(this->sub_144c7a5f0()));
}

struct s_144c7a5f0_16 *class_146702f80::sub_144c7a5f0()
{
    uint64_t rdx;
    struct s_144c7a5f0_16 *v1, *v2, *v3, *v5;
    uint64_t v4, v6;

    v1 = (struct s_144c7a5f0_16 *)this->f0x98_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    v1->f0x20_64 = (uint64_t)this;
    v2 = (struct s_144c7a5f0_16 *)this->f0x98_64;
    VCALL(v2, 5)(v2, rdx);
    v3 = (struct s_144c7a5f0_16 *)this->f0x98_64;
    v4 = VCALL(v3, 7)(v3);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    v5 = (struct s_144c7a5f0_16 *)this->f0x98_64;
    v6 = VCALL(v5, 8)(v5);
    return ((struct s_144c7a5f0_16 *)(sub_140c92be0(((struct class_146707380 *)(this)), (uint8_t)v6)));
}

void class_146702f80::dtor()
{
    struct s_144c7a650_32 *v1;

    this->vt = ((struct class_146702f80_vtbl *)((void *)&g_146702f80));
    v1 = (struct s_144c7a650_32 *)this->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
        this->f0x98_64 = 0;
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
