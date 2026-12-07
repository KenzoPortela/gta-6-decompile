#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f18e60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/audio/audio_1400946d0.h"
#include "americas/src/sub_story/game/audio/audio_140094770.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/stats/stats_1409e4820.h"
#include "americas/src/sub_story/game/audio/audio_1411d2ff0.h"
#include "americas/src/sub_story/game/audio/audio_1411d3050.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/audio/audio_142f18df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/task/ai_14572cf70.h"

struct class_14639ca80 *class_14639ca80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14639ccd0 *class_1463aa8b0::vf1()
{
    struct class_14639ccd0 *v1;

    v1 = (struct class_14639ccd0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14639ccd0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1463aa8b0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a60c18));
}

struct class_14639cab0 *class_14639cab0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_14639cab0::vf2()
{
    uint64_t v1;
    void *v2, *v3;

    if (this->f0x30_64 == 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf42)(this)   != 0) {
        if (this->f0x8_32 != 0) {
            v1 = this->vt->vf65(this);
            v2 = (void *)this->f0x30_64;
            v3 = (void *)VCALL(v2, 8)(v2, (uint32_t)v1);
            if (v3 != NULL) {
                VCALL(v3, 5)(v3, ((char *)((void *)this)) + 8);
                return (uint64_t)v3;
            }
        }
    }
    return 0;
}

void class_14639cab0::vf4(void *a2, uint8_t a3)
{
    void *v1, *v2;
    uint8_t local_20[8];

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        if (a3 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1)   == 0) {
                return;
            }
        }
        VCALL(a2, 6)(a2, local_20);
        v2 = ((char *)((void *)this)) + 8;
        sub_1409e4820(((struct s_1400947e0_0 *)(v2)), ((struct s_1400947e0_0 *)(local_20)));
        sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 36)), ((struct s_1400947e0_0 *)(v2)));
    }
    return;
}

void class_14639cab0::vf10(uint32_t a2)
{
    void *v1;
    uint8_t local_40[40];

    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        sub_1428d50a0(((struct s_1412aeda0_0 *)(local_40)), ((uint64_t)(sub_1452db3a0)), this);
        VCALL(v1, 1)(v1, a2, local_40);
    }
    return;
}

struct s_140005030_32 *class_14639cab0::vf14(struct s_140005030_32 *a2)
{
    a2->f0x4_32 = this->f0xc_32;
    a2->f0x0_32 = 0;
    return a2;
}

struct s_1400947e0_0 *class_14639cab0::vf17(uint64_t a2)
{
    struct s_1409e4820_0 *v1;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = a2;
    local_18 = a2;
    sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400947e0_0 *)(&local_18)));
    v1 = (struct s_1409e4820_0 *)sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 36)), ((struct s_1400947e0_0 *)(&local_20)));
    this->f0x21_8 = 0;
    return v1;
}

struct s_1400947e0_0 *class_14639cab0::vf58()
{
    struct s_1409e4820_0 *v1;

    v1 = (struct s_1409e4820_0 *)sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 36)), ((struct s_1400947e0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x21_16 = 257;
    return v1;
}

void class_14639cab0::vf64(struct s_140003fc0_0 *a2)
{
    void *v1, *v9, *v12, *v13, *v15;
    uint64_t v2, v3, v5, v6, v10, v11, v14;
    uint32_t v4, v7, v8;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[12];

    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 6)(v1, local_2c);
    v3 = this->f0x8_64;
    v2 = *(uint64_u *)local_2c;
    local_30 = *(uint32_u *)&local_2c[8];
    local_38 = v2;
    v4 = a2->f0x4_32;
    if (v4 != a2->f0x0_32) {
        v5 = v4;
        v6 = a2->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 4));
        v8 = a2->f0x4_32;
        if (v8 != 0) {
            v9 = (void *)a2->f0x8_64;
            v10 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 4);
            v11 = 0;
            do {
                v12 = (void *)(v6 + v11);
                if (v12 != NULL) {
                    v13 = ((char *)(v9)) + v11;
                    *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v13)) + 16);
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                }
                v11 = v11 + 20;
            } while (v10 != v11);
        }
        v14 = a2->f0x8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a2->f0x8_64 = v6;
        a2->f0x0_32 = v7;
        v5 = a2->f0x4_32;
    }
    a2->f0x4_32 = v5 + 1;
    if (v6 != 0) {
        v15 = (void *)(v6 + (uint64_t)(uint32_t)v5 * 20);
        *(uint32_u *)(((char *)(v15)) + 8) = local_30;
        *(uint64_u *)v15 = local_38;
        *(uint64_u *)(((char *)(v15)) + 12) = v3;
    }
    return;
}

int32_t class_14639cab0::vf65()
{
    return (uint32_t)(this->f0xc_32 == 2) + 1;
}

void class_14639cab0::dtor()
{
    void *v1;

    this->vt = ((struct class_14639cab0_vtbl *)((void *)&g_14639cab0));
    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void class_14639ca80::dtor()
{
    void *v1;

    this->vt = ((struct class_14639ca80_vtbl *)((void *)&g_14639ca80));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14639ccd0 *class_14639ccd0::ctor(struct class_1463aa8b0 *a2)
{
    ((struct class_14639cab0 *)((struct class_14639cab0 *)this))->ctor(((struct class_14639ca80 *)(a2)));
    this->vt = ((struct class_14639ccd0_vtbl *)((void *)&g_14639ccd0));
    this->vf5();
    return this;
}

uint64_t class_14639ccd0::vf5()
{
    void *v1;

    ((struct class_14639cab0 *)((struct class_14639cab0 *)this))->vf5();
    v1 = ((char *)((void *)this)) + 8;
    sub_14572cf70(((struct s_1400947e0_0 *)(v1)));
    return ((uint64_t)(sub_1409e4820(((struct s_1400947e0_0 *)(((char *)((void *)this)) + 36)), ((struct s_1400947e0_0 *)(v1)))));
}

void sub_142f19270(uint64_t a1, struct class_14639df10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639df10 *)(a2))->ctor(); return;
}

struct class_14639df10 *class_14639df10::deleting_dtor(uint32_t a2)
{
    ((struct class_14639ca80 *)((struct class_14639ca80 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_14639df10::vf3(uint64_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint64_t local_10;

    local_10 = a2;
    if ((uint32_t)(a2 >> 32) != 1) {
        v1 = ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(&local_10,   &v2);
        this->f0x20_32 = v2;
    } else {
        v1 = sub_144f260b0(((struct s_1400947e0_0 *)(&local_10)));
        this->f0x1c_32 = v1;
    }
    return v1;
}

struct class_14639df50 *class_14639df50::deleting_dtor(uint32_t a2)
{
    ((struct class_14639cab0 *)((struct class_14639cab0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
