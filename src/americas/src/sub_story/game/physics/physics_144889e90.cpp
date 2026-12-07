#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144889e90.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/physics/physics_1401684c0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/peds/peds_14165d660.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143134c90.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/task/ai_143c43f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146684fe0 *sub_144889e90(uint64_t a1)
{
    struct class_146684fe0 *v1;

    v1 = (struct class_146684fe0 *)sub_144f97130(272);
    ((struct class_146684fe0 *)(v1))->ctor(a1);
    ((struct class_146684fe0 *)(v1))->sub_14488a1a0();
    return v1;
}

struct class_146684fe0 *sub_144889ed0(uint64_t a1, void *a2)
{
    struct class_146684fe0 *v1;

    v1 = ((struct class_146684fe0 *)(*(ptr_u *)a2));
    ((struct class_146684fe0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 272;
    ((struct class_146684fe0 *)(v1))->sub_14488a020(a2);
    return v1;
}

int32_t sub_144889f10(struct s_1401684d0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_144889f30(a1) + 272;
    return v1;
}

int32_t sub_144889f30(struct s_1401684d0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_1401684c0(a1);
    v2 = *(uint64_u *)&g_14abbc960;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v2 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146dee228 + 104));
        *(uint64_u *)&g_14abbc960 = v2;
        if (v2 == 0) {
            return (uint32_t)0 + (uint32_t)v1;
        }
    }
    v3 = ((fn_t)v2)(((char *)((void *)a1)) + 96);
    return (uint32_t)v3 + (uint32_t)v1;
}

struct class_146684fe0 *class_146684fe0::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_146684fe0_vtbl *)((void *)&g_146687200));
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    this->f0x38_64 = 0;
    this->f0x50_64 = (uint64_t)&g_146300e48;
    this->f0x48_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 120) = v256(0, 0, 0, 0);
    this->f0x98_64 = 0;
    ((struct class_1463cda50 *)((struct class_1463cda50 *)((uint64_t)this + 160)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_8 = 0;
    this->f0x101_8 = this->f0x101_8 & 0xc0;
    this->f0x104_32 = 0;
    sub_14042a950(((struct class_146687200 *)(this)));
    this->vt = ((struct class_146684fe0_vtbl *)((void *)&g_146684fe0));
    this->f0x108_64 = 0;
    return this;
}

void class_146684fe0::sub_14488a020(void *a2)
{
    uint64_t v1, v2, v3;

    sub_14042a940(((struct class_146687200 *)(this)), a2);
    v1 = this->f0x8_64;
    v2 = *(uint64_u *)&g_14abbc958;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v2 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146dee228 + 104));
        *(uint64_u *)&g_14abbc958 = v2;
        if (v2 == 0) {
            v3 = 0;
            this->f0x108_64 = v3;
            return;
        }
    }
    v3 = ((fn_t)v2)(v1 + 96, a2);
    this->f0x108_64 = v3;
    return;
}

struct class_146684fe0 *class_146684fe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_146684fe0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee9c8)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void *class_146684fe0::sub_14488a100(void *a2)
{
    *(uint64_u *)a2 = this->f0x108_64;
    return a2;
}

void class_146684fe0::vf43(uint64_t a2)
{
    struct s_143c44990_0 *v1;

    v1 = (struct s_143c44990_0 *)this->f0x108_64;
    if (v1 != NULL) {
        sub_143c44990(v1, this, a2); return;
    }
    return;
}

void class_146684fe0::vf49()
{
    void *v1;

    v1 = (void *)this->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 8)(v1); return;
}

void class_146684fe0::dtor()
{
    struct s_14488a150_32 *v1;

    this->vt = ((struct class_146684fe0_vtbl *)((void *)&g_146684fe0));
    v1 = (struct s_14488a150_32 *)this->f0x108_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, (v1->f0x10_8 & 2) == 0);
        this->f0x108_64 = 0;
    }
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}

void class_146684fe0::sub_14488a1a0()
{
    uint64_t v1, v2, v3;

    v1 = this->f0x8_64;
    v2 = *(uint64_u *)&g_14abbc950;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v2 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146dee228 + 104));
        *(uint64_u *)&g_14abbc950 = v2;
        if (v2 == 0) {
            v3 = 0;
            this->f0x108_64 = v3;
            return;
        }
    }
    v3 = ((fn_t)v2)(v1 + 96);
    this->f0x108_64 = v3;
    return;
}
