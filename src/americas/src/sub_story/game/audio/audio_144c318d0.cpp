#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c318d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#include "americas/src/sub_story/game/system/system_14193f2e0.h"
#include "americas/src/sub_story/game/system/system_141a0e180.h"
#include "americas/src/sub_story/game/renderer/renderer_141ac0410.h"
#include "americas/src/sub_story/game/renderer/renderer_142983d10.h"
#include "americas/src/sub_story/game/renderer/renderer_142984270.h"
#include "americas/src/sub_story/game/renderer/renderer_1429844d0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

struct class_14670a840 *sub_144c318d0(struct s_144c318d0_0 *a1)
{
    struct class_14670a840 *v1;

    v1 = (struct class_14670a840 *)sub_144f97130(168);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(a1);
    v1->vt = ((struct class_14670a840_vtbl *)((void *)&g_14670a840));
    v1->f0x98_32 = a1->f0x44_32;
    v1->f0x9c_32 = 0xfffffff;
    v1->f0xa0_8 = 0;
    return v1;
}

struct class_14670a840 *sub_144c31920(struct s_144c31920_0 *a1, void *a2)
{
    struct class_14670a840 *v1;

    v1 = ((struct class_14670a840 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(a1);
    v1->vt = ((struct class_14670a840_vtbl *)((void *)&g_14670a840));
    v1->f0x98_32 = a1->f0x44_32;
    v1->f0x9c_32 = 0xfffffff;
    v1->f0xa0_8 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_14670a840 *class_14670a840::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void class_14670a840::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd9290)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void sub_144c319f0(struct s_144c319f0_0 *a1)
{
    a1->f0x90_32 = a1->f0x90_32 | 0x40002;
    return;
}

int32_t class_14670a840::vf14()
{
    void *v1;
    uint32_t v2, v3;

    v1 = ((char *)((void *)this)) + 152;
    if ((uint8_t)sub_1417b8410(v1) != 0) {
        v2 = 5;
    } else {
        v3 = *(uint32_u *)(this->f0x8_64 + 68);
        if (v3 == 0) {
            v2 = 5;
        } else {
            sub_141ac0450(v1, v3);
            v2 = (uint32_t)((uint8_t)sub_1417b83e0(v1) ^ 1) << 1;
        }
    }
    return v2;
}

int32_t class_14670a840::vf15()
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)this)) + 152;
    if ((uint8_t)sub_1417b8410(v1) == 0) {
        v2 = 5;
    } else {
        v2 = (uint32_t)((uint8_t)sub_1417b83e0(v1) ^ 1) << 1;
    }
    return v2;
}

void class_14670a840::vf40(struct s_141a0e180_1 *a2, uint32_t a3)
{
    uint8_t v1, v2;
    struct s_144c31a90_32 *v3;
    uint32_t v4, v5;
    uint32_t local_24;

    if (a2->f0x43c_32 == 8) {
        return;
    }
    v1 = (int8_t)a2->f0x496_8 > -1;
    v2 = ((uint8_t)this->f0x88_64 & 0x20) == 0;
    if (a3 == 1) {
        if ((v1 | v2) != 0) {
            sub_1417b8410(((char *)((void *)this)) + 152);
            v3 = (struct s_144c31a90_32 *)this->f0x8_64;
            v4 = v3->f0x38_32;
            v5 = v3->f0x40_32;
            sub_142983d10(&local_24, v4);
            if (local_24 == v4) {
                sub_142984270(v4, v5, 0xf000000);
                this->f0xa0_8 = 1;
            }
        }
    }
    return;
}

void class_14670a840::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 0) {
        if (this->f0xa0_8 == 1) {
            sub_1429844d0(*(uint32_u *)(this->f0x8_64 + 56), 0xf000000);
            this->f0xa0_8 = 0;
        }
    }
    return;
}

uint64_t class_14670a840::vf44()
{
    uint64_t v1, v2, v3, v4;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v4;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

void class_14670a840::dtor()
{
    this->vt = ((struct class_14670a840_vtbl *)((void *)&g_14670a840));
    sub_14193f330(((char *)((void *)this)) + 152);
    sub_144fefc30(((char *)((void *)this)) + 156);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
