#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/penaltyParam.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/audio/audio_140094c10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/audio/audio_14112e6c0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0050.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142f14140.h"
#include "americas/src/sub_story/game/network/network_142f14330.h"
#include "americas/src/sub_story/game/audio/RollingReset.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f25d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639d100 *sub_142f15c00(void)
{
    struct class_14639d100 *v1;

    v1 = (struct class_14639d100 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14639d100 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f15c30(uint64_t a1, struct class_14639d100 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639d100 *)(a2))->ctor(); return;
}

struct class_14639d100 *class_14639d100::ctor()
{
    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor();
    this->vt = ((struct class_14639d100_vtbl *)((void *)&g_14639d100));
    this->f0x10_64 = 0;
    return this;
}

struct class_14639d100 *class_14639d100::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

struct class_14639d130 *class_14639d100::vf1()
{
    struct class_14639d130 *v1;

    v1 = (struct class_14639d130 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639d130 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639d100 *class_14639d100::vf4()
{
    struct class_14639d100 *v1;

    v1 = (struct class_14639d100 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639d100 *)(v1))->ctor_2(this);
    }
    return v1;
}

struct class_14659e650 *class_14639d100__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a61718));
}

struct class_14639d100 *class_14639d100::ctor_2(struct class_14639d100 *a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_14639b640 *)((struct class_14639b640 *)this))->ctor_2(((void *)(a2->f0x8_64)));
    this->vt = ((struct class_14639d100_vtbl *)((void *)&g_14639d100));
    v1 = (void *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = VCALL(v1, 4)(v1);
    }
    this->f0x10_64 = v2;
    return this;
}

struct class_14639d130 *class_14639d130::ctor(struct class_14639d100 *a2)
{
    void *v1;

    ((struct class_14639b880 *)((struct class_14639b880 *)this))->ctor(((struct class_14639af80 *)(a2)));
    this->vt = ((struct class_14639d130_vtbl *)((void *)&g_14639d130));
    this->f0x10_64 = 0;
    v1 = (void *)a2->f0x10_64;
    if (v1 != NULL) {
        this->f0x10_64 = VCALL(v1, 1)(v1);
    }
    return this;
}

struct class_14639d130 *class_14639d130::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_14639d130::vf6()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v13, *v14, *v15, *v16;
    uint128_t v9, v10;
    uint64_t v11, v17;
    uint32_t v12;
    uint8_t local_38[8];
    uint8_t local_30[8];

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 13)(v1, local_38);
        if (*(uint32_u *)local_38 != 0) {
            v2 = (void *)this->f0x10_64;
            VCALL(v2, 57)(v2, 1);
        }
    }
    v3 = (void *)this->f0x10_64;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 0) {
            v4 = (void *)this->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 50))(v4)   != 0) {
                v5 = (void *)this->f0x10_64;
                VCALL(v5, 57)(v5, 0);
                v6 = (void *)this->f0x8_64;
                if (v6 == NULL) {
                    v7 = (void *)this->f0x10_64;
                    VCALL(v7, 5)(v7);
                    return 0;
                }
                VCALL(v6, 13)(v6, local_38);
                v8 = (void *)this->f0x10_64;
                VCALL(v8, 13)(v8, local_30);
                if ((uint8_t)sub_140094c10(((struct s_140005030_32 *)(local_38)), ((struct s_1400947e0_0 *)(local_30))) == 0) {
                    if (*(uint32_u *)&local_38[4] != 1) {
                        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_38,   &v9);
                        ((int32_t (*)(FD_ANYARGS))sub_1400947e0)(local_30,   &v10);
                        sub_14112e6c0(((struct s_1400947e0_0 *)(local_38)), as_f32((uint32_t)v9) - as_f32((uint32_t)v10));
                    } else {
                        v11 = sub_144f260b0(((struct s_1400947e0_0 *)(local_38)));
                        v12 = (uint32_t)v11 - (uint32_t)sub_144f260b0(((struct s_1400947e0_0 *)(local_30)));
                        sub_1412d0510(((struct s_1400947e0_0 *)(local_38)), v12);
                    }
                    v13 = (void *)this->f0x8_64;
                    VCALL(v13, 17)(v13, *(uint64_u *)local_38);
                } else {
                    v14 = (void *)this->f0x8_64;
                    VCALL(v14, 5)(v14, local_30);
                }
                v15 = (void *)this->f0x8_64;
                VCALL(v15, 9)(v15);
                v7 = (void *)this->f0x10_64;
                VCALL(v7, 5)(v7);
                return 0;
            }
        }
    }
    v16 = (void *)this->f0x8_64;
    if (v16 == NULL) {
        return 0;
    }
    v17 = VCALL(v16, 6)(v16);
    return v17;
}

struct class_14639d130 *class_14639d130::vf45()
{
    struct class_14639d130 *v1;

    v1 = (struct class_14639d130 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639d130_vtbl *)((void *)&g_14639d130));
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
    }
    return v1;
}

uint64_t class_14639d130__vf68(void)
{
    return (uint64_t)"penaltyParam";
}

uint64_t class_14639d130__vf69(void)
{
    return (uint64_t)"Penalty";
}

void class_14639d130::dtor()
{
    void *v1;

    this->vt = ((struct class_14639d130_vtbl *)((void *)&g_14639d130));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b670 *)((struct class_14639b670 *)this))->dtor(); return;
}

void class_14639d100::dtor()
{
    void *v1;

    this->vt = ((struct class_14639d100_vtbl *)((void *)&g_14639d100));
    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14639b610 *)((struct class_14639b610 *)this))->dtor(); return;
}
