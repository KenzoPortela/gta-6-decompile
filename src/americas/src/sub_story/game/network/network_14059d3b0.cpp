#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/scene/scene_140447870.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/peds/peds_1416568b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14530efd0.h"

int32_t sub_14059d3b0(struct s_14059d3b0_0 *a1, struct s_14059d520_2 *a2)
{
    struct class_146568900 *v1;
    struct class_146597d80 *v2, *v5;
    uint32_t v3, v4, v6, v10;
    uint64_t v7, v8, v9;

    if (__builtin_expect(!!(a1->f0x18_64 != 0), 0)) {
        return 0;
    }
    v1 = (struct class_146568900 *)sub_14059d4b0(((struct s_14059dd40_0 *)(sub_14059d4a0())), a2);
    v2 = (struct class_146597d80 *)a1->f0x20_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf1(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    a1->f0x18_64 = (uint64_t)v1;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v5 = (struct class_146597d80 *)sub_144f97130(24);
        if (v5 != NULL) {
            v5->f0x8_64 = 0x100000001;
            v5->vt = ((struct class_146597d80_vtbl *)((void *)&g_146597d80));
            v5->f0x10_64 = (uint64_t)v1;
        }
        a1->f0x20_64 = (uint64_t)v5;
        v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(a1->f0x8_64 == -1), 1)) {
            return v6;
        }
        v7 = v1->f0x8_64;
        if (sub_144de8620() != v7) {
            v1->vt->vf7(v1);
            v8 = sub_144de8620();
            v9 = atomic_cas64((uint64_t)&v1->f0x8_64, 0xffffffffffffffff, v8);
        }
        v10 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
        return v6;
    }
    a1->f0x20_64 = 0;
    return 0;
}

void *sub_14059d4a0(void)
{
    return *(ptr_u *)&g_14999aba8;
}

struct class_146568900 *sub_14059d4b0(struct s_14059dd40_0 *a1, struct s_14059d520_2 *a2)
{
    struct class_146568900 *v1;
    struct class_146597d10 *v2;
    uint32_t v3, v4;
    uint8_t local_20[16];

    sub_14059dd40(a1, ((struct s_14059dd40_1 *)(local_20)), ((struct s_14000c2f0_35 *)(a2)));
    v1 = (struct class_146568900 *)sub_144f97130(4352);
    if (v1 != NULL) {
        ((struct class_146568900 *)(v1))->ctor(((struct s_14059d520_1 *)(local_20)), a2);
    }
    v2 = ((struct class_146597d10 *)(*(ptr_u *)&local_20[8]));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf1(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf2(v2);
            }
        }
    }
    return v1;
}

struct class_146568900 *class_146568900::ctor(struct s_14059d520_1 *a2, struct s_14059d520_2 *a3)
{
    struct s_14059d520_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;

    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    this->vt = ((struct class_146568900_vtbl *)((void *)&g_146568900));
    ((struct class_1461ac310 *)((struct class_1461ac310 *)((uint64_t)this + 24)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 144) = *(uint128_t *)a3;
    this->f0xa0_64 = a3->f0x10_64;
    v1 = (struct s_14059d520_32 *)a2->f0x8_64;
    this->f0xa8_64 = a3->f0x18_64;
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_u *)a2;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    sub_14530efd0(((char *)((void *)this)) + 192, 0);
    v3 = atomic_add32((uint64_t)&g_14999a120, 1);
    v4 = v3 + 1;
    this->f0xc8_32 = v4;
    this->f0xcc_32 = a3->f0x24_32 | 0x40;
    this->f0xd0_32 = 0;
    v5 = a3->f0x28_64;
    this->f0xd4_64 = ((uint64_t)(uint32_t)v5 << 32) | (uint32_t)(v5 >> 32);
    this->f0xdc_32 = a3->f0x30_32;
    this->f0xe0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    return this;
}

struct class_1461ac310 *class_1461ac310::ctor()
{
    void *v1;
    struct s_14059d600_32 *v2;
    uint32_t v3, v4;
    uint128_t local_28;

    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1461ac310_vtbl *)((void *)&g_1461ac310));
    this->f0x18_32 = 0;
    sub_1416568b0(((char *)((void *)this)) + 32);
    v1 = ((char *)((void *)this)) + 72;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    sub_14059d690(((struct s_1405f0ff0_0 *)(&local_28)), this);
    v2 = (struct s_14059d600_32 *)this->f0x50_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)v1 = local_28;
    return this;
}

uint64_t sub_14059d690(struct s_1405f0ff0_0 *a1, struct class_1461ac310 *a2)
{
    struct class_1461b0c10 *v1;
    void *v2;

    v1 = (struct class_1461b0c10 *)sub_144d9c140(8, 32);
    v2 = ((char *)((void *)v1)) + 16;
    ((struct class_1461ac2c0 *)((struct class_1461ac2c0 *)v2))->ctor(a2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_1461b0c10_vtbl *)((void *)&g_1461b0c10));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1)));
}

struct class_1461ac2c0 *class_1461ac2c0::ctor(struct class_1461ac310 *a2)
{
    this->vt = ((struct class_1461ac2c0_vtbl *)((void *)&g_1461ac2c0));
    this->f0x8_64 = (uint64_t)a2;
    return this;
}
