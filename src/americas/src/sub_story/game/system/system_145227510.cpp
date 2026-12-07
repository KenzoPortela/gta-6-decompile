#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145227510.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_14037f390.h"
#include "americas/src/sub_story/game/camera/camera_14037f3a0.h"
#include "americas/src/sub_story/game/camera/camera_14037f420.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15170.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/audio/audio_1451e2e90.h"

void sub_145227510(struct s_145227510_0 *a1, void *a2, void *a3)
{
    struct class_14667ed10 *v1;
    uint32_t v2;
    struct s_1452275e0_1 *v3;
    int64_t v4, v5;
    uint8_t local_78[64];

    v1 = (struct class_14667ed10 *)a1->f0x18_64;
    v2 = a1->f0x198_32;
    v3 = (struct s_1452275e0_1 *)a1->f0xc0_64;
    v4 = (uint64_t)v1->vt->vf4__purecall;
    if (__builtin_expect(!!(v4 != (uint64_t)class_14667ed10__vf4), 0)) {
        if (__builtin_expect(!!(v4 != (uint64_t)sub_140c152c0), 1)) {
            v5 = ((fn_t)v4)(v1, v3);
            v1 = (struct class_14667ed10 *)a1->f0x18_64;
        } else {
            v5 = v1->f0x120_64;
        }
    } else {
        v5 = class_14667ed10__vf4(v1, v3);
    }
    ((struct class_14667eea8 *)((struct class_14667eea8 *)local_78))->ctor(v1->f0x20_64, ((uint64_t)(a2)), ((uint64_t)(a3)), a1->f0x1be_8 & 1, ((uint64_t)(((char *)((void *)a1)) + 208)), v5, v2);
    sub_145227660(((struct class_14667eea8 *)(local_78)), a1);
    return;
}

uint64_t class_14667ed10__vf4(struct class_14667ed10 *self, struct s_1452275e0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    return *(uint64_u *)(v1 != -1 ? (uint64_t)v1 * 56 + self->f0x120_64 : (uint64_t)&g_149e4f5f0);
}

struct class_14667eea8 *class_14667eea8::ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t local_20;

    v1 = a5;
    v2 = a8;
    local_20 = ((uint128_t)a7 << 64) | a6;
    ((struct class_14655f360 *)((struct class_14655f360 *)this))->ctor(a2, a3, a4, v1, __unset(stack_30), __unset(stack_38), v2);
    this->vt = ((struct class_14667eea8_vtbl *)((void *)&g_14667eea8));
    return this;
}

void sub_145227660(struct class_14667eea8 *a1, void *a2)
{
    struct s_145227660_32 *v1;
    uint64_t local_18;
    uint64_t local_10;

    local_18 = (uint64_t)a2;
    local_10 = (uint64_t)a2;
    v1 = (struct s_145227660_32 *)a1->f0x28_64;
    if (__builtin_expect(!!(v1->f0xb0_8 == 0), 0)) {
        sub_14037f390(a1);
        v1 = (struct s_145227660_32 *)a1->f0x28_64;
        v1->f0xb0_8 = 1;
    }
    sub_14037f3a0(((struct s_1401b7430_0 *)(v1)), &local_18, ((struct s_1400c2400_33 *)(a1->f0x18_64)));
    sub_14037f420(((struct s_14037f420_0 *)(a1->f0x28_64)), &local_10, ((struct s_1400c2400_33 *)(a1->f0x10_64)), a1->f0x20_8);
    return;
}

struct class_14655f360 *class_14655f360::ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a7;
    v2 = a8;
    ((struct class_1465602f8 *)((struct class_1465602f8 *)this))->ctor(a2, a3, a4, a5, a6);
    this->vt = ((struct class_14655f360_vtbl *)((void *)&g_14655f360));
    this->f0x38_32 = v2;
    this->f0x30_64 = v1;
    return this;
}

struct class_1465602f8 *class_1465602f8::ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = a6;
    this->vt = ((struct class_1465602f8_vtbl *)((void *)&g_1465602f8));
    this->f0x8_64 = a2;
    this->f0x10_64 = a3;
    this->f0x18_64 = a4;
    this->f0x20_8 = v1;
    this->f0x28_64 = v2;
    return this;
}
