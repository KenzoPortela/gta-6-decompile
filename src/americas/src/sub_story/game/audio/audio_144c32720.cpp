#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c32720.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/system/system_142126bd0.h"
#include "americas/src/sub_story/game/weapons/weapons_142146f50.h"
#include "americas/src/sub_story/game/system/system_1448b88e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

uint64_t sub_144c32720(uint64_t a1)
{
    return ((uint64_t)(((struct class_14670a6a0 *)((struct class_14670a6a0 *)sub_144f97130(200)))->ctor(a1)));
}

struct class_14670a6a0 *sub_144c32750(uint64_t a1, void *a2)
{
    struct class_14670a6a0 *v1;

    v1 = ((struct class_14670a6a0 *)(*(ptr_u *)a2));
    ((struct class_14670a6a0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 208;
    return v1;
}

struct class_14670a6a0 *class_14670a6a0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14670a6a0_vtbl *)((void *)&g_14670a6a0));
    *(v256_u *)(((char *)((void *)this)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    return this;
}

struct class_14670a6a0 *class_14670a6a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

void class_14670a6a0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd91b0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint64_t sub_144c32830(struct s_140c92be0_0 *a1)
{
    return sub_140c92be0(a1, 1);
}

struct s_144c32840_16 *class_14670a6a0::vf45()
{
    struct s_144c32840_16 *v1;
    uint64_t local_18;

    sub_144c328a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_18);
    v1 = (struct s_144c32840_16 *)local_18;
    if (v1 == NULL) {
        return v1;
    }
    if (v1->f0xb0_64 == (uint64_t)this + 152) {
        v1->f0xb0_64 = 0;
    }
    if (v1->f0xb8_64 == (uint64_t)this + 176) {
        v1->f0xb8_64 = 0;
    }
    return v1;
}

void sub_144c328a0(struct s_145100c00_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_145100c00(a1, &local_18);
    v1 = (void *)local_18;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, &local_18)   == 3 ? (uint64_t)v1 : 0;
    }
    *(uint64_u *)a2 = v2;
    return;
}

void class_14670a6a0::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6;

    this->vt = ((struct class_14670a6a0_vtbl *)((void *)&g_14670a6a0));
    v1 = (void *)this->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0xb0_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0xa0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0xb8_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)this->f0xa8_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)this->f0xc0_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}

struct class_146718a40 *sub_144c32990(uint64_t a1)
{
    struct class_146718a40 *v1;

    v1 = (struct class_146718a40 *)sub_144f97130(160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146718a40_vtbl *)((void *)&g_146718a40));
    v1->f0x98_32 = 0;
    return v1;
}

void class_146718a40::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd9188)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146718a40::vf7()
{
    this->f0x92_8 = this->f0x92_8 | 1;
    return;
}

void class_146718a40::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c32a60_1 *v1;
    uint64_t local_18;

    sub_144c328a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_18);
    if (a3 == 7) {
        v1 = (struct s_144c32a60_1 *)local_18;
        if (v1 != NULL) {
            sub_144c32a60(this, v1); return;
        }
    }
    return;
}

void sub_144c32a60(struct class_146718a40 *a1, struct s_144c32a60_1 *a2)
{
    void *v1;
    struct s_144c32a60_32 *v2;
    uint32_t v3;
    uint128_t v4;
    uint32_t local_1c;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)sub_144e40400(a2->f0xa4_32);
    if (v1 == NULL) {
        return;
    }
    local_1c = 0;
    v2 = (struct s_144c32a60_32 *)a1->f0x8_64;
    v3 = v2->f0x4c_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        sub_145467f40(v3, ((struct s_145467f50_1 *)(v2->f0x50_64)), a1->f0x40_32, &local_1c);
        v2 = (struct s_144c32a60_32 *)a1->f0x8_64;
        v4 = local_1c;
    }
    sub_144e90390(v1, v2->f0x38_32, v4);
    return;
}
