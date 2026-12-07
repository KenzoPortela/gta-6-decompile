#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143170d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/peds/peds_140e80d00.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f27e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/network/network_1416e7ca0.h"
#include "americas/src/sub_story/game/animation/animation_141fca8a0.h"
#include "americas/src/sub_story/game/audio/audio_142a8ccc0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/physics/physics_14507a110.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1451621c0.h"
#include "americas/src/sub_story/game/camera/camera_1451621d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc460.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/camera/camera_1452a2690.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145d9aa60.h"

struct class_1463d0cf0 *sub_143170d60(void)
{
    struct class_1463d0cf0 *v1;

    v1 = (struct class_1463d0cf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1463d0cf0_vtbl *)((void *)&g_1463d0cf0));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x8_8 = 1;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x20_8 = 1;
    }
    return v1;
}

void sub_143170db0(uint64_t a1, struct class_1463d0cf0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1463d0cf0_vtbl *)((void *)&g_1463d0cf0));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x8_8 = 1;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x20_8 = 1;
    }
    return;
}

struct class_1463d0cf0 *class_1463d0cf0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_1463d0cf0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abf8e8));
}

void class_1463d0cf0::dtor()
{
    uint16_t v1, v2, v7, v8;
    uint32_t v3, v5, v9, v11;
    void *v4;
    uint64_t v6, v12, v13;
    struct s_143170f40_0 *v10;

    this->vt = ((struct class_1463d0cf0_vtbl *)((void *)&g_1463d0cf0));
    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = v1;
        v3 = 0;
        do {
            v4 = (void *)sub_143170f20(((void *)(this->f0x10_64)), v2, v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v2 = this->f0x18_16;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < v2);
    }
    v6 = this->f0x10_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x8_8 = 1;
    v7 = this->f0x30_16;
    if (v7 != 0) {
        v8 = v7;
        v9 = 0;
        do {
            v10 = (struct s_143170f40_0 *)sub_143170f20(((void *)(this->f0x28_64)), v8, v9);
            if (v10 != NULL) {
                sub_143170f40(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
                v8 = this->f0x30_16;
            }
            v11 = v9 + 1;
            v9 = v11;
        } while (v9 < v8);
    }
    v12 = this->f0x28_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x20_8 = 1;
    if (this->f0x1a_16 != 0) {
        v13 = this->f0x10_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

void *sub_143170f20(void *a1, uint16_t a2, uint32_t a3)
{
    void *v1;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a2 <= a3), 0)) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)a3 << 4) + 8);
    }
    return v1;
}

void sub_143170f40(struct s_143170f40_0 *a1)
{
    uint16_t v1, v2;
    uint32_t v3, v5;
    void *v4;
    uint64_t v6;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = v1;
        v3 = 0;
        do {
            v4 = (void *)sub_143170f20(((void *)(a1->f0x8_64)), v2, v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v2 = a1->f0x10_16;
            }
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < v2);
    }
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

struct class_1463d0cd0 *sub_143170fb0(void)
{
    struct class_1463d0cd0 *v1;

    v1 = (struct class_1463d0cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463d0cd0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143170fe0(uint64_t a1, struct class_1463d0cd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0cd0 *)(a2))->ctor(); return;
}

struct class_1463d0cd0 *class_1463d0cd0::ctor()
{
    this->vt = ((struct class_1463d0cd0_vtbl *)((void *)&g_1463d0cd0));
    this->f0x8_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0x3e0000003e000000;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x20_64 = 0x3f800000;
    return this;
}

int32_t class_1463d0cd0::vf1(uint64_t a2, struct s_143171020_2 *a3)
{
    uint32_t v1, v6;
    float v2, v3, v4, v5;
    struct s_1403854c0_0 *v7;
    struct s_143171020_32 *v8;
    uint8_t local_28[9];

    if (a3 == NULL) {
        return 0;
    }
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    if (this->f0xc_32 == 0) {
        return 0;
    }
    v2 = this->f0x10_f32;
    if (!(v2 >= 0.0f)) {
        return 0;
    }
    if (!(1.0f >= v2)) {
        return 0;
    }
    v3 = this->f0x14_f32;
    if (!(v3 >= 0.0f) || !(1.0f >= v3)) {
        return 0;
    }
    v4 = this->f0x18_f32;
    if (!(v4 >= 0.0f) || !(1.0f >= v4)) {
        return 0;
    }
    v5 = this->f0x1c_f32;
    if (!(v5 >= v4) || !(v5 >= 0.0f) || !(1.0f >= v5)) {
        return 0;
    }
    if (!(this->f0x20_f32 > 0.0f)) {
        return 0;
    }
    *(uint64_u *)local_28 = 0;
    *(uint8_t *)&local_28[8] = 0;
    sub_14027f860(((struct s_140018d40_0 *)(local_28)), v1);
    if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(local_28))) == 0) {
        v6 = 0;
        sub_144de8220(((struct s_140018d40_0 *)(local_28)));
        return v6;
    }
    v7 = (struct s_1403854c0_0 *)sub_141fca8a0(((struct s_140018d40_0 *)(local_28)));
    if (v7 != NULL) {
        if (sub_1403854c0(v7, ((char *)((void *)this)) + 12) != 0) {
            v8 = (struct s_143171020_32 *)a3->f0x10_64;
            if (v8 != NULL) {
                v6 = ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)(sub_1450bcca0(v8->f0x9c_32) != 0);
                sub_144de8220(((struct s_140018d40_0 *)(local_28)));
                return v6;
            }
        }
    }
    v6 = 0;
    sub_144de8220(((struct s_140018d40_0 *)(local_28)));
    return v6;
}

int32_t class_1463d0cd0::vf2(uint64_t a2, struct s_143171160_2 *a3)
{
    uint32_t v1, v6;
    float v2, v3, v4, v5;
    struct s_1403854c0_0 *v7;
    struct s_140434eb0_1 *v8;
    struct s_143171160_32 *v9;
    struct s_145d9aa60_0 *v10;
    uint8_t local_50[9];
    uint8_t local_40[37];

    if (a3 == NULL) {
        return 0;
    }
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    if (this->f0xc_32 == 0) {
        return 0;
    }
    v2 = this->f0x10_f32;
    if (!(v2 >= 0.0f)) {
        return 0;
    }
    if (!(1.0f >= v2)) {
        return 0;
    }
    v3 = this->f0x14_f32;
    if (!(v3 >= 0.0f) || !(1.0f >= v3)) {
        return 0;
    }
    v4 = this->f0x18_f32;
    if (!(v4 >= 0.0f) || !(1.0f >= v4)) {
        return 0;
    }
    v5 = this->f0x1c_f32;
    if (!(v5 >= v4) || !(v5 >= 0.0f) || !(1.0f >= v5)) {
        return 0;
    }
    if (!(this->f0x20_f32 > 0.0f)) {
        return 0;
    }
    *(uint64_u *)local_50 = 0;
    *(uint8_t *)&local_50[8] = 0;
    sub_14027f860(((struct s_140018d40_0 *)(local_50)), v1);
    if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(local_50))) == 0) {
        v6 = 0;
        sub_144de8220(((struct s_140018d40_0 *)(local_50)));
        return v6;
    }
    v7 = (struct s_1403854c0_0 *)sub_141fca8a0(((struct s_140018d40_0 *)(local_50)));
    if (v7 == NULL) {
        v6 = 0;
        sub_144de8220(((struct s_140018d40_0 *)(local_50)));
        return v6;
    }
    v8 = (struct s_140434eb0_1 *)sub_1403854c0(v7, ((char *)((void *)this)) + 12);
    if (v8 != NULL) {
        v9 = (struct s_143171160_32 *)a3->f0x10_64;
        if (v9 != NULL) {
            v10 = (struct s_145d9aa60_0 *)sub_1450bcca0(v9->f0x9c_32);
            if (v10 != NULL) {
                *(uint32_u *)&local_40[8] = 0;
                *(uint32_u *)&local_40[24] = 0x3f800000;
                *(uint8_t *)&local_40[28] = 0;
                *(uint8_t *)&local_40[36] = 0;
                *(uint64_u *)local_40 = this->f0x10_64;
                *(uint64_u *)&local_40[12] = this->f0x18_64;
                *(uint32_u *)&local_40[20] = this->f0x20_32;
                *(uint32_u *)&local_40[32] = this->f0x24_32;
                sub_145d9aa60(v10, v8, ((struct s_140434eb0_2 *)(local_40)), 0, 1);
                v6 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
                sub_144de8220(((struct s_140018d40_0 *)(local_50)));
                return v6;
            }
        }
    }
    v6 = 0;
    sub_144de8220(((struct s_140018d40_0 *)(local_50)));
    return v6;
}

struct class_14659e650 *class_1463d0cd0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abf710));
}

struct class_1463d0cb0 *sub_143171320(void)
{
    struct class_1463d0cb0 *v1;

    v1 = (struct class_1463d0cb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d0cb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_143171350(uint64_t a1, struct class_1463d0cb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0cb0 *)(a2))->ctor(); return;
}

struct class_1463d0cb0 *class_1463d0cb0::ctor()
{
    this->vt = ((struct class_1463d0cb0_vtbl *)((void *)&g_1463d0cb0));
    this->f0x8_32 = 0;
    return this;
}

int8_t class_1463d0cb0::vf1(struct s_143171380_1 *a2, uint64_t a3)
{
    struct s_143171380_32 *v1;
    uint64_t v2;

    if (((a3 == 0) | (a2 == NULL)) == 0) {
        v1 = (struct s_143171380_32 *)a2->f0x10_64;
        if (v1 != NULL) {
            v2 = sub_143171430(((struct s_143171430_0 *)(v1->f0x50_64)), this->f0x8_32);
            return v2 != 0;
        }
    }
    return 0;
}

int8_t class_1463d0cb0::vf2(struct s_1431713c0_1 *a2, struct s_143171450_2 *a3, struct s_143171450_3 *a4)
{
    struct s_1431713c0_32 *v1;
    struct s_143171450_0 *v2;

    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_1431713c0_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_143171450_0 *)sub_143171430(((struct s_143171430_0 *)(v1->f0x50_64)), this->f0x8_32);
        if (v2 != NULL) {
            sub_143171450(v2, a2, a3, a4);
            return 1;
        }
    }
    return 0;
}

struct class_14659e650 *class_1463d0cb0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abf588));
}

uint64_t sub_143171430(struct s_143171430_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1416e8400(((struct s_140057970_32 *)(a1->f0x28_64)), a1->f0x30_16, a2)));
}

void sub_143171450(struct s_143171450_0 *a1, void *a2, struct s_143171450_2 *a3, struct s_143171450_3 *a4)
{
    struct s_143171450_32 *v1;
    uint64_t v2, v4, v9, v11;
    struct s_143171450_33 *v3;
    struct s_143171450_34 *v5;
    struct s_143171450_35 *v6;
    uint16_t v7, v10;
    void *v8, *v12, *v14, *v15;
    uint32_t v13;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_44;

    v1 = (struct s_143171450_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143171450_33 *)sub_144f12500(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = ((uint64_t)(sub_144f124c0(((void *)(v3->f0x30_64)), 0)));
        }
    }
    if (a4 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_143171450_34 *)a4->f0x10_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_143171450_35 *)sub_144f12500(v5->f0x9c_32);
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = ((uint64_t)(sub_144f124c0(((void *)(v6->f0x30_64)), 0)));
            }
        }
    }
    v7 = a1->f0x10_16;
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a1->f0x8_64;
    if (v8 == NULL) {
        return;
    }
    v9 = 8;
    v10 = v7;
    v11 = 1;
    for (;;) {
        if (v8 != NULL) {
            v12 = ((char *)(v8)) + v9;
            v13 = *(uint32_u *)(((char *)(v12)) - 8);
            local_44 = v13;
            if (v13 != 0) {
                v14 = *(ptr_u *)v12;
                if (v14 != NULL) {
                    v15 = *(ptr_u *)v14;
                    local_60 = v4;
                    local_68 = v2;
                    local_58 = (uint64_t)&local_44;
                    VTCALL(v15, 8)(v14);
                    v10 = a1->f0x10_16;
                }
            }
        }
        if (v11 >= v10) break;
        v8 = (void *)a1->f0x8_64;
        v9 = v9 + 16;
        v11 = v11 + 1;
    }
    return;
}

struct class_1463d0c90 *sub_143171550(void)
{
    struct class_1463d0c90 *v1;

    v1 = (struct class_1463d0c90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 16);
    if (v1 != NULL) {
        ((struct class_1463d0c90 *)(v1))->ctor();
    }
    return v1;
}

void sub_143171580(uint64_t a1, struct class_1463d0c90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0c90 *)(a2))->ctor(); return;
}

struct class_1463d0c90 *class_1463d0c90::ctor()
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_14616bd20;
    v2 = *(v256_t *)&g_14616bd40;
    this->vt = ((struct class_1463d0c90_vtbl *)((void *)&g_1463d0c90));
    this->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 24) = 0x3f80000000000000;
    this->f0x20_64 = 0;
    this->f0x28_32 = 2;
    this->f0x2c_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    *(v256_u *)(((char *)((void *)this)) + 80) = v2;
    return this;
}

int8_t class_1463d0c90__vf1(uint64_t a1, uint64_t a2, struct s_1431715f0_2 *a3, struct s_1431715f0_3 *a4)
{
    struct s_1431715f0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_1431715f0_32 *)a3->f0x10_64;
    if (((a4 == NULL) | (v1 == NULL)) == 0 && a4->f0x10_64 != 0) {
        v2 = v1->f0x9c_32;
        if (sub_144fa1860(v2) != 0) {
            v3 = ((uint64_t)(sub_1451cc460(v2)));
            return v3 != 0;
        }
    }
    return 0;
}

int32_t class_1463d0c90::vf2(uint64_t a2, struct s_143171640_2 *a3, struct s_143171640_3 *a4)
{
    struct s_143171640_32 *v1;
    struct s_143171640_33 *v2;
    uint32_t v3, v6, v8;
    uint8_t v4;
    struct s_143171640_34 *v5;
    struct s_140315fb0_0 *v7;
    uint128_t local_a8;
    uint8_t local_98[108];

    if (a3 == NULL) {
        return 0;
    }
    if (a4 == NULL) {
        return 0;
    }
    v1 = (struct s_143171640_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143171640_33 *)a4->f0x10_64;
    if (v2 != NULL) {
        v3 = v1->f0x9c_32;
        if (sub_144fa1860(v3) != 0) {
            sub_1452a2690(((struct s_1451621c0_0 *)(local_98)));
            v4 = v2->f0x30_8;
            v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
            v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_98[64] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_98[68] = this->f0x8_32;
            local_a8 = *(uint128_t *)(((char *)((void *)this)) + 16);
            sub_1406becb0(local_98, &local_a8);
            *(uint64_u *)&local_98[76] = this->f0x20_64;
            *(uint16_u *)&local_98[86] = this->f0x28_16;
            *(uint16_u *)&local_98[84] = this->f0x2c_16;
            sub_14507a110(((struct s_1400776a0_33 *)(local_98)), this->f0x30_32);
            sub_1451621c0(((struct s_1451621c0_0 *)(local_98)), this->f0x34_32);
            sub_1451621d0(((struct s_1451621c0_0 *)(local_98)), this->f0x38_32);
            *(uint64_u *)&local_98[95] = v_shuffle32x4(pshufb(*(uint128_u *)(((char *)((void *)this)) + 60), 0xc080400), pshufb(*(uint128_u *)(((char *)((void *)this)) + 76), 0xc080400), 0, 4, 1, 5);
            *(uint32_u *)&local_98[103] = pshufb(*(uint128_u *)(((char *)((void *)this)) + 92), 0xc080400);
            *(uint8_t *)&local_98[107] = this->f0x6c_8;
            v7 = (struct s_140315fb0_0 *)sub_14531ddb0(v3);
            v8 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v7 != NULL);
            if (v7 == NULL) {
                return v8;
            }
            sub_1451d3090(v7, ((struct s_140315ed0_1 *)(local_98)));
            return v8;
        }
    }
    return 0;
}

struct class_14659e650 *class_1463d0c90__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abf4e8));
}

struct class_1463d0c70 *sub_1431717b0(void)
{
    struct class_1463d0c70 *v1;

    v1 = (struct class_1463d0c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463d0c70 *)(v1))->ctor();
    }
    return v1;
}

void sub_1431717e0(uint64_t a1, struct class_1463d0c70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0c70 *)(a2))->ctor(); return;
}

struct class_1463d0c70 *class_1463d0c70::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463d0c70_vtbl *)((void *)&g_1463d0c70));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3e0000003e000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1c_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x24_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x2c_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x34_64 = 0;
    }
    return this;
}

int32_t class_1463d0c70::vf1(uint64_t a2, struct s_143171910_2 *a3)
{
    struct s_143171910_32 *v1;
    uint32_t v2;
    uint8_t local_20[9];

    if (a3 != NULL) {
        v1 = (struct s_143171910_32 *)a3->f0x10_64;
        if (v1 != NULL) {
            if (sub_144fa1860(v1->f0x9c_32) != 0) {
                *(uint64_u *)local_20 = 0;
                *(uint8_t *)&local_20[8] = 0;
                sub_14027f860(((struct s_140018d40_0 *)(local_20)), this->f0x8_32);
                v2 = (uint32_t)sub_14526ac60(((struct s_140018d40_0 *)(local_20)));
                sub_144de8220(((struct s_140018d40_0 *)(local_20)));
                return v2;
            }
        }
    }
    return 0;
}

int32_t class_1463d0c70::vf2(uint64_t a2, struct s_143171980_2 *a3)
{
    struct s_143171980_32 *v1;
    struct s_143171980_33 *v2;
    struct s_143171980_34 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9, v14;
    void *v11, *v12, *v13;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[9];

    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_143171980_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143171980_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    *(uint64_u *)local_30 = 0;
    *(uint8_t *)&local_30[8] = 0;
    sub_14027f860(((struct s_140018d40_0 *)(local_30)), this->f0x8_32);
    if ((uint8_t)sub_14526ac60(((struct s_140018d40_0 *)(local_30))) != 0) {
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                local_38 = this->f0x2c_64;
                local_40 = this->f0x24_64;
                local_48 = this->f0x34_64;
                local_50 = this->f0x1c_64;
                ((struct class_1466cb1e0 *)((struct class_1466cb1e0 *)v12))->ctor_2(this->f0x8_32, this->f0xc_32, this->f0x10_32, this->f0x14_32, this->f0x18_32, ((uint64_t)(&local_50)), 0, ((uint64_t)(&local_48)), 0xbf800000, 0, ((uint64_t)(&local_40)), ((uint64_t)(&local_38)), 0, 0, 0, 0, 0);
                v13 = (void *)v2->f0x658_64;
                VCALL(v13, 8)(v13, v12, 1);
                VCALL(&v2->f0x640_64, 5)(((char *)((void *)v2)) + 1600);
                v14 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
                sub_144de8220(((struct s_140018d40_0 *)(local_30)));
                return v14;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    v14 = 0;
    sub_144de8220(((struct s_140018d40_0 *)(local_30)));
    return v14;
}

struct class_14659e650 *class_1463d0c70__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abeff0));
}

struct class_1463d0c50 *sub_143171b70(void)
{
    struct class_1463d0c50 *v1;

    v1 = (struct class_1463d0c50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463d0c50 *)(v1))->ctor();
    }
    return v1;
}

void sub_143171ba0(uint64_t a1, struct class_1463d0c50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463d0c50 *)(a2))->ctor(); return;
}

struct class_1463d0c50 *class_1463d0c50::ctor()
{
    this->vt = ((struct class_1463d0c50_vtbl *)((void *)&g_1463d0c50));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)), 0, 0);
    this->f0x28_32 = 0;
    return this;
}

struct class_1463d0c50 *class_1463d0c50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463d0c50_vtbl *)((void *)&g_1463d0c50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int32_t class_1463d0c50::vf1(uint64_t a2, struct s_143171c40_2 *a3)
{
    struct class_1463d0c50 *self = this;
    struct s_143171c40_32 *v1;
    struct s_143171c40_33 *v2;
    uint64_t v3, v4, v8, v9, v13, v15, v17, v19;
    int8_t v5, v11;
    bool v6, v12;
    uint32_t v7, v10, v18;
    void *v14;
    uint128_t v16;
    uint8_t local_218[16];
    uint8_t local_208[268];
    uint8_t local_f8[16];
    uint8_t local_e8[115];

    if (a3 == NULL) {
        return 0;
    }
    if (sub_overflow_s8(0, self->f0x27_8)) {
        return 0;
    }
    if (self->f0x18_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_140e80d30() != 0) {
        return 0;
    }
    v1 = (struct s_143171c40_32 *)a3->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143171c40_33 *)sub_145009180(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_1451dc190(((struct s_1403222f0_0 *)(a3->f0x48_64))) != 0) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_218)));
    *(uint32_u *)&local_208[132] = 4;
    *(uint32_u *)&local_e8[36] = self->f0x28_32;
    v3 = self->f0x18_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, (int8_t)self->f0x27_8 < 0 ? (uint64_t)&self->f0x18_64 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3),   &v4);
    *(uint32_u *)local_e8 = v4;
    *(uint32_u *)&local_e8[40] = 0;
    v5 = self->f0x17_8;
    v6 = v5 < 0;
    if ((v6 ? (uint32_t)(uint8_t)v5 & 0x7f : (uint32_t)self->f0x10_16) == 0) {
        v7 = 0;
    } else {
        v8 = self->f0x8_64;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v6 ? (uint64_t)&self->f0x8_64 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8),   &v9);
        v7 = v9;
    }
    *(uint32_u *)&local_208[264] = v7;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2, local_e8, 0)   == 0) {
        v10 = a3->f0x58_32;
    } else {
        v11 = self->f0x17_8;
        v12 = v11 < 0;
        if ((v12 ? (uint32_t)(uint8_t)v11 & 0x7f : (uint32_t)self->f0x10_16) == 0) {
            v10 = 0;
        } else {
            v13 = self->f0x8_64;
            v14 = (void *)(v12 ? (uint64_t)&self->f0x8_64 : (v13 != 0 ? v13 : (uint64_t)&g_14678d1bb));
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v14,   &v15);
            v10 = v15;
        }
    }
    *(uint32_u *)&local_208[264] = v10;
    sub_1415b4390(((struct s_1415b4390_0 *)(local_208)));
    v16 = *(uint128_u *)&g_148009230;
    v17 = *(uint64_u *)&g_148009240;
    *(uint8_t *)&local_e8[114] = 0;
    *(uint64_u *)&local_208[104] = v17;
    *(uint128_u *)&local_208[88] = v16;
    v18 = (uint32_t)sub_142aaa480(v2, ((struct s_141799f00_1 *)(local_218)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    if (*(uint16_u *)&local_208[210] == 0) {
        return v18;
    }
    v19 = *(uint64_u *)&local_208[200];
    if (v19 == 0) {
        return v18;
    }
    sub_144d9c130(v19);
    return v18;
}

int32_t class_1463d0c50::vf2(uint64_t a2, struct s_143171e40_2 *a3, struct s_143171e40_3 *a4)
{
    struct class_1463d0c50 *self = this;
    struct s_140a60be0_0 *v1;
    struct s_143171e40_32 *v2;
    struct s_143171e40_33 *v3;
    uint64_t v4, v5, v6, v9, v12, v15;
    int8_t v7;
    bool v8;
    void *v10;
    uint128_t v11;
    uint32_t v13;
    struct s_140e81040_0 *v14;
    uint8_t local_208[16];
    uint8_t local_1f8[268];
    uint8_t local_e8[16];
    uint8_t local_d8[115];

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return 0;
    }
    if (sub_overflow_s8(0, self->f0x27_8)) {
        return 0;
    }
    if (self->f0x18_64 == 0) {
        return 0;
    }
    v1 = (struct s_140a60be0_0 *)a3->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a4 != NULL) {
        v2 = (struct s_143171e40_32 *)a4->f0x10_64;
        if (v2 != NULL) {
            sub_140afbca0(v2->f0x9c_32, v1);
        }
    }
    v3 = (struct s_143171e40_33 *)sub_140a60af0(v1, 0);
    if (v3 == NULL) {
        return 0;
    }
    if (sub_1451dc190(((struct s_1403222f0_0 *)(a3->f0x48_64))) != 0) {
        return 0;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    *(uint32_u *)&local_1f8[124] = 0;
    *(uint32_u *)&local_1f8[132] = 4;
    *(uint32_u *)&local_d8[36] = self->f0x28_32;
    v4 = self->f0x18_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, (int8_t)self->f0x27_8 < 0 ? (uint64_t)&self->f0x18_64 : (v4 == 0 ? (uint64_t)&g_14678d1bb : v4),   &v5);
    *(uint32_u *)local_d8 = v5;
    *(uint32_u *)&local_d8[40] = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3, local_d8, 0)   == 0) {
        v6 = a3->f0x58_32;
    } else {
        v7 = self->f0x17_8;
        v8 = v7 < 0;
        if ((v8 ? (uint32_t)(uint8_t)v7 & 0x7f : (uint32_t)self->f0x10_16) == 0) {
            v6 = 0;
        } else {
            v9 = self->f0x8_64;
            v10 = (void *)(v8 ? (uint64_t)&self->f0x8_64 : (v9 != 0 ? v9 : (uint64_t)&g_14678d1bb));
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v10,   &v6);
        }
    }
    *(uint32_u *)&local_1f8[264] = v6;
    sub_1415b4390(((struct s_1415b4390_0 *)(local_1f8)));
    v11 = *(uint128_u *)&g_148009230;
    v12 = *(uint64_u *)&g_148009240;
    *(uint8_t *)&local_d8[114] = 0;
    *(uint64_u *)&local_1f8[104] = v12;
    *(uint128_u *)&local_1f8[88] = v11;
    if ((uint8_t)sub_142aaa480(v3, ((struct s_141799f00_1 *)(local_208))) == 0) {
        v13 = 0;
    } else {
        sub_1403da4b0(v3, ((struct s_140322280_0 *)(((char *)((void *)a3)) + 72)), ((struct s_141799f00_1 *)(local_208)));
        v14 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a3->f0x48_64)));
        if (v14 == NULL) {
            v13 = 0;
        } else {
            sub_140e81040(v14);
            v13 = 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_1f8[210] == 0) {
        return v13;
    }
    v15 = *(uint64_u *)&local_1f8[200];
    if (v15 == 0) {
        return v13;
    }
    sub_144d9c130(v15);
    return v13;
}

struct class_14659e650 *class_1463d0c50__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abee08));
}

struct class_14659e650 *sub_143172040(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146abed48));
}

void sub_143172050(uint64_t a1, struct s_143170f40_0 *a2)
{
    sub_143170f40(a2); return;
}
