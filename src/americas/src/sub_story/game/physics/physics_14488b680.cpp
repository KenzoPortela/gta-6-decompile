#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488b680.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/text/text_14042a850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14042a930.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265dfc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14488b680(uint64_t a1)
{
    return ((uint64_t)(((struct class_146684be0 *)((struct class_146684be0 *)sub_144f97130(288)))->ctor(a1)));
}

struct class_146684be0 *sub_14488b6b0(uint64_t a1, void *a2)
{
    struct class_146684be0 *v1;

    v1 = ((struct class_146684be0 *)(*(ptr_u *)a2));
    ((struct class_146684be0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 288;
    sub_14042a930(((struct class_146687200 *)(v1)), a2);
    return v1;
}

struct class_146684be0 *class_146684be0::ctor(uint64_t a2)
{
    this->f0x8_64 = a2;
    this->f0x10_8 = this->f0x10_8 & 0xfc;
    this->vt = ((struct class_146684be0_vtbl *)((void *)&g_146687200));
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
    this->vt = ((struct class_146684be0_vtbl *)((void *)&g_146684be0));
    this->f0x108_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    return this;
}

struct class_146684be0 *class_146684be0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_146684be0::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dee320)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

void class_146684be0::vf44()
{
    this->f0x7a_8 = this->f0x7a_8 | 2;
    return;
}

void class_146684be0::vf49()
{
    uint64_t local_30;
    uint8_t local_28[32];

    if (this->f0x118_64 != 0 && this->f0x110_32 != 6) {
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_14488b980;
        local_30 = (uint64_t)this;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_140242550(local_28);
    }
    this->f0x110_32 = 0;
    return;
}

void class_146684be0::vf53(struct s_1402422a0_32 *a2)
{
    if (this->f0x110_32 != 7 || a2->f0x43c_32 == 7) {
        return;
    }
    sub_14488b8b0(this); return;
}

uint64_t sub_14488b8b0(struct s_14488b8b0_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    a1->f0x110_32 = 8;
    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_14488b900;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_140242550(local_20);
}

void sub_14488b900(void *a1)
{
    struct s_14488b900_32 *v1;
    struct s_14488b900_33 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    void *v5;

    v1 = ((struct s_14488b900_32 *)(*(ptr_u *)a1));
    if (v1->f0x110_32 == 8) {
        v2 = (struct s_14488b900_33 *)v1->f0x118_64;
        v3 = v1->f0x8_64 + 64;
        v4 = *(uint32_u *)v3;
        v5 = (void *)v2->f0x100_64;
        v6 = (uint32_t)sub_141425530(v2->f0xfc_32, v5, v4);
        if (v6 == -1) {
            v7 = v4;
        } else {
            *(uint32_u *)(((char *)(v5)) + (uint64_t)v6 * 24 + 4) = 0;
            v7 = *(uint32_u *)v3;
        }
        sub_14265dfc0(v2, v7);
        v1->f0x110_32 = 4;
    }
    return;
}

void sub_14488b980(void *a1)
{
    struct s_14488b980_32 *v1;

    v1 = ((struct s_14488b980_32 *)(*(ptr_u *)a1));
    sub_1416703d0(((struct s_140a5e540_33 *)(v1->f0x118_64)), *(uint32_u *)(v1->f0x8_64 + 64), 1);
    v1->f0x118_64 = 0;
    return;
}

void class_146684be0::dtor()
{
    this->vt = ((struct class_146684be0_vtbl *)((void *)&g_146684be0));
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor(); return;
}
