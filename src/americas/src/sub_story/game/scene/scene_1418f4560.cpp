#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f4560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141522000.h"
#include "americas/src/sub_story/game/animation/animation_141fef700.h"
#include "americas/src/sub_story/game/animation/animation_141fef840.h"
#include "americas/src/sub_story/game/animation/animation_141fef900.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463b8400 *class_1463b8400::ctor(struct s_1411113e0_37 *a2)
{
    void *v1, *v2;
    struct s_140118360_2 *v3;
    struct s_1418f4560_35 *v4;
    uint32_t v5, v6;
    struct s_1418f4560_36 *v7;
    uint128_t local_38;

    this->vt = ((struct class_1463b8400_vtbl *)((void *)&g_1463b8400));
    this->f0x8_64 = 0;
    this->f0x10_32 = a2->f0x14_32;
    this->f0x64_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    sub_1418f4790(((struct s_1418f4790_0 *)(((char *)((void *)this)) + 104)));
    *(v256_u *)(((char *)((void *)this)) + 320) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 352) = v256(0, 0, 0, 0);
    sub_1418f4740(((struct s_1418f4740_0 *)(((char *)((void *)this)) + 384)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x200_32 = 0;
    }
    this->f0x214_32 = 0x10000;
    *(uint128_u *)(((char *)((void *)this)) + 516) = 0;
    sub_1418f4700(((struct class_1465007f0 *)(this)));
    this->f0x20_32 = a2->f0x10_32;
    v1 = (void *)a2->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_38 = 0;
    } else {
        VCALL(v1, 4)(v1, &local_38);
    }
    *(uint128_t *)(((char *)((void *)this)) + 48) = local_38;
    *(uint128_t *)(((char *)((void *)this)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 160);
    this->f0x60_32 = a2->f0x88_32;
    v2 = (void *)a2->f0x18_64;
    v3 = (struct s_140118360_2 *)VCALL(v2, 27)(v2);
    this->f0x18_64 = ((uint64_t)(sub_141153a10(((void *)(a2->f0x18_64)), v3)));
    v4 = (struct s_1418f4560_35 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 30);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x28_32;
        if (v5 != 0) {
            v6 = v5;
            this->f0x64_32 = v6;
            return this;
        }
    }
    v7 = (struct s_1418f4560_36 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 146);
    if (__builtin_expect(!!(v7 != NULL && v7->f0x8_32 != 0), 0)) {
        v6 = v4->f0x28_32;
        this->f0x64_32 = v6;
    }
    return this;
}

void sub_1418f4700(struct class_1465007f0 *a1)
{
    sub_142dd6cf0(a1->f0x14_32);
    a1->f0x14_32 = 0;
    sub_141fef700(a1);
    sub_141fef840(a1);
    sub_1415221d0(((struct s_140054850_0 *)(((char *)((void *)a1)) + 320)));
    sub_141fef900(a1); return;
}

struct s_1418f4740_0 *sub_1418f4740(struct s_1418f4740_0 *a1)
{
    *(uint64_u *)a1 = 0xffffffff;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xffffffff;
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_t *)&g_14616a6e0;
    a1->f0x30_64 = 0x3f80000000000000;
    a1->f0x38_16 = 257;
    *(uint128_u *)(((char *)((void *)a1)) + 60) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 92) = v256(0, 0, 0, 0);
    return a1;
}

struct s_1418f4790_0 *sub_1418f4790(struct s_1418f4790_0 *a1)
{
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 96) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 144) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 168) = 0;
    a1->f0xc0_32 = 1;
    a1->f0xd0_64 = 0x3f80000000000000;
    a1->f0xc8_64 = 0;
    return a1;
}
