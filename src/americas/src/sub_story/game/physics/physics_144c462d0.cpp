#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c462d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/task/ai_140c41c60.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437e1730.h"
#include "americas/src/sub_story/game/peds/peds_1437e1880.h"
#include "americas/src/sub_story/game/task/NavMeshes.h"
#include "americas/src/sub_story/game/physics/physics_1448919b0.h"
#include "americas/src/sub_story/game/physics/physics_144891af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/scene/scene_144f7c470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144c462d0(uint64_t a1)
{
    return ((uint64_t)(((struct class_146707d30 *)((struct class_146707d30 *)sub_144f97130(176)))->ctor(a1)));
}

struct class_146707d30 *sub_144c46300(uint64_t a1, void *a2)
{
    struct class_146707d30 *v1;

    v1 = ((struct class_146707d30 *)(*(ptr_u *)a2));
    ((struct class_146707d30 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_146707d30 *class_146707d30::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146707d30_vtbl *)((void *)&g_146707d30));
    sub_144c46370(((struct s_140070be0_0 *)(((char *)((void *)this)) + 152)), ((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    this->f0xa8_32 = 0xffffffff;
    return this;
}

struct s_144c46370_0 *sub_144c46370(struct s_144c46370_0 *a1, struct s_145100600_0 *a2)
{
    uint64_t v1;
    uint64_t local_20;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x4_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    if ((uint8_t)sub_14503fa60(a2, 2) == 0) {
        v1 = 0;
    } else {
        sub_145100600(a2, &local_20);
        v1 = local_20;
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = 0;
    return a1;
}

struct class_146707d30 *class_146707d30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_146707d30::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd8370)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

uint64_t class_146707d30::vf7()
{
    uint128_t v1, v2;
    uint64_t v3;

    this->f0x90_8 = this->f0x90_8 | 2;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v1);
    v2 = ((float (*)(FD_ANYARGS))sub_145100b40)(this,   &v3);
    if (f32_lessgreater(as_f32((uint32_t)v1), as_f32((uint32_t)v2)) || f32_unordered(as_f32((uint32_t)v1), as_f32((uint32_t)v2))) {
        this->f0x92_8 = this->f0x92_8 | 4;
    }
    return v3;
}

int32_t class_146707d30::vf14()
{
    void *v1;
    struct s_14023f610_0 *v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return 2;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_14023f610_0 *)local_20;
    if (v2 != NULL) {
        v3 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
        if ((uint32_t)v3 != 0) {
            return v3;
        }
        if (this->f0xa0_64 == 0) {
            sub_14004d030(((struct class_146400d50 *)(((char *)((void *)this)) + 152)), v2);
        }
    }
    return 2;
}

int32_t class_146707d30::vf15()
{
    void *v1;
    struct s_144c46550_32 *v2;
    uint64_t v3;
    struct s_144c46550_33 *v4;
    uint32_t v5;
    uint8_t v6;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c46550_32 *)local_20;
    if (v2 == NULL) {
        return 5;
    }
    v3 = sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
    if ((uint32_t)v3 != 0) {
        return v3;
    }
    v4 = (struct s_144c46550_33 *)sub_144eae890(v2->f0x110_32);
    if (v4 == NULL) {
        return 5;
    }
    if ((uint8_t)sub_144f7c470(v4->f0x9c_32) != 0) {
        return 0;
    }
    if (*(uint32_u *)(this->f0x8_64 + 56) == 0) {
        return 5;
    }
    v5 = this->f0x98_32;
    if (((uint8_t)v5 & 1) != 0) {
        v6 = v5;
    } else {
        sub_144c46840(((struct s_140629f90_0 *)(((char *)((void *)this)) + 152)));
        v6 = this->f0x98_32;
    }
    if ((v6 & 4) == 0 && (v6 & 1) != 0) {
        return 2;
    }
    return 5;
}

void class_146707d30::vf16()
{
    sub_140629f90(((struct s_140629f90_0 *)(((char *)((void *)this)) + 152))); return;
}

void class_146707d30::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_1448919b0_0 *v2;
    struct s_144c46620_32 *v3;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_1448919b0_0 *)local_20;
    if (v2 != NULL) {
        this->sub_144c467c0(*(uint8_t *)(this->f0x8_64 + 60), ((struct s_14003d350_40 *)(v2)));
        v3 = (struct s_144c46620_32 *)this->f0x8_64;
        if (v3->f0x3c_8 != 1) {
            sub_1448919b0(v2, v3->f0x38_32, this->f0xa8_32); return;
        }
        sub_144891af0(v2, v3->f0x38_32); return;
    }
    return;
}

void class_146707d30::vf42(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_1448919b0_0 *v2;
    struct s_144c466b0_32 *v3;
    uint64_t local_20;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_1448919b0_0 *)local_20;
    if (v2 != NULL) {
        this->sub_144c467c0(*(uint8_t *)(this->f0x8_64 + 60) ^ 1, ((struct s_14003d350_40 *)(v2)));
        v3 = (struct s_144c466b0_32 *)this->f0x8_64;
        if (v3->f0x3c_8 != 1) {
            sub_144891af0(v2, v3->f0x38_32); return;
        }
        sub_1448919b0(v2, v3->f0x38_32, this->f0xa8_32); return;
    }
    return;
}

uint64_t class_146707d30::vf44()
{
    uint64_t v1, v2, v3, v6;
    uint128_t v4, v5;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this, 4,   &v4);
    v5 = ((float (*)(FD_ANYARGS))sub_145100b40)(this,   &v6);
    if (f32_lessgreater(as_f32((uint32_t)v4), as_f32((uint32_t)v5)) || f32_unordered(as_f32((uint32_t)v4), as_f32((uint32_t)v5))) {
        this->f0x80_8 = this->f0x80_8 | 0x20;
        return v6;
    }
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

void class_146707d30::sub_144c467c0(uint8_t a2, struct s_14003d350_40 *a3)
{
    struct s_144c467c0_32 *v1;
    struct s_1437e1730_0 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_144c467c0_32 *)sub_144eae890(a3->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1437e1730_0 *)sub_1406663a0(v1->f0x9c_32);
    if (v2 != NULL) {
        if (a2 != 0) {
            v3 = this->f0xa8_32;
            sub_1437e1880(v2, *(uint32_u *)(this->f0x8_64 + 56), v3, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v3 == -1)); return;
        }
        v4 = sub_140a1aea0();
        this->f0xa8_32 = (uint32_t)sub_1437e1730(v2, *(uint32_u *)(this->f0x8_64 + 56), (uint8_t)v4);
    }
    return;
}

void sub_144c46840(struct s_144c46840_0 *a1)
{
    uint32_t v1, v14, v15, v17, v18;
    struct s_144c46840_32 *v2;
    struct s_144c46840_33 *v3;
    struct s_144c46840_35 *v4;
    uint64_t v5, v10, v11, v12, v13;
    void *v6, *v8;
    uint8_t v7;
    struct s_144c46840_36 *v9;
    struct s_144c46840_37 *v16;

    v1 = a1->f0x0_32;
    if (((uint8_t)v1 & 1) != 0) {
        return;
    }
    v2 = (struct s_144c46840_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        a1->f0x0_32 = v1 | 4;
    } else {
        v3 = (struct s_144c46840_33 *)sub_144eae890(v2->f0x110_32);
        if (v3 == NULL) {
            return;
        }
        a1->f0x0_32 = v1 | 1;
        if ((uint8_t)sub_144f7c470(v3->f0x9c_32) == 0) {
            v4 = (struct s_144c46840_35 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, 14, 0, 1, 5);
            if (v4 != NULL) {
                v5 = v4->f0x70_64;
                v6 = (void *)(((uint64_t)v4 + 31) & 0xfffffffffffffff0);
                if (v5 != 0) {
                    ((fn_t)v5)(v6);
                }
                if (v6 != NULL) {
                    *(ptr_u *)v6 = a1;
                    *(ptr_u *)(((char *)(v6)) + 8) = v3;
                }
                v4->f0x60_64 = (uint64_t)sub_144c46a40;
                v4->f0x68_64 = (uint64_t)sub_1408d04c0;
                v4->f0x70_64 = (uint64_t)sub_140004380;
                v7 = v3->f0x30_8;
                v8 = (void *)(((uint64_t)v4 + 135) & 0xfffffffffffffff0);
                v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
                v10 = (uint64_t)v3 - v9->f0x0_64;
                v11 = v9->f0x8_32;
                v12 = v10 % v11;
                v13 = v4->f0xb8_64;
                v14 = (uint32_t)(v10 / v11) & 0x1ffff;
                v15 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v14 << 2));
                if (v13 != 0) {
                    ((fn_t)v13)(v8, v12, v11);
                }
                if (v8 != NULL) {
                    *(ptr_u *)v8 = a1;
                    *(uint32_u *)(((char *)(v8)) + 8) = v14 | (((uint32_t)v7 & 0x1f) << 17) | ((v15 << 5) & 0xffc00000);
                }
                v4->f0xa8_64 = (uint64_t)sub_144c46ac0;
                v4->f0xb0_64 = (uint64_t)sub_1408d04c0;
                v4->f0xb8_64 = (uint64_t)sub_140004380;
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab5cff8));
                v17 = (uint32_t)(((uint64_t)v4 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v18 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
                a1->f0x4_32 = v18;
                return;
            }
            a1->f0x0_8 = a1->f0x0_8 | 4;
        } else {
            sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(v2->f0x48_64 + 3620) * 40)));
            a1->f0x0_8 = a1->f0x0_8 | 2;
            a1->f0x4_32 = 0x1ffff;
            sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(*(uint64_u *)(a1->f0x8_64 + 72) + 3620) * 40)));
        }
        v18 = 0x1ffff;
        a1->f0x4_32 = v18;
    }
    return;
}

void sub_144c46a40(struct s_144c46a40_0 *a1)
{
    struct s_144c46a40_33 *v1;

    if (sub_140890620(*(uint32_u *)(a1->f0x8_64 + 156)) == 0) {
        return;
    }
    v1 = (struct s_144c46a40_33 *)a1->f0x0_64;
    sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(*(uint64_u *)(v1->f0x8_64 + 72) + 3620) * 40)));
    v1->f0x0_8 = v1->f0x0_8 | 2;
    v1->f0x4_32 = 0x1ffff;
    sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)*(int8_t *)(*(uint64_u *)(v1->f0x8_64 + 72) + 3620) * 40))); return;
}

struct s_144c46ac0_16 *sub_144c46ac0(void *a1)
{
    struct s_144c46ac0_16 *v1;

    v1 = ((struct s_1400feec0_32 *)(*(ptr_u *)a1));
    v1->f0x4_32 = 0x1ffff;
    v1->f0x0_8 = v1->f0x0_8 | 4;
    return v1;
}

void class_146707d30::dtor()
{
    this->vt = ((struct class_146707d30_vtbl *)((void *)&g_146707d30));
    sub_140c41c60(((struct s_140629f90_0 *)(((char *)((void *)this)) + 152)));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
