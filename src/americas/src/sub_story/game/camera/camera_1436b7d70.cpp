#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436b7d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/camera/camera_143694bc0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1454ba580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffa0.h"

struct class_1464a6000 *class_1464a6000::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3)
{
    struct class_1464a6000 *self = this;
    struct s_1436b7d70_35 *v1;

    ((struct class_146488ca0 *)((struct class_146488ca0 *)self))->ctor(0xac0ea196, a2, a3);
    self->vt = ((struct class_1464a6000_vtbl *)((void *)&g_1464a6000));
    *(uint128_t *)&self->f0x980_64 = 0;
    self->f0x990_32 = 0x1ffff;
    self->f0x998_64 = 3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        self->f0xaa8_32 = 0;
    }
    self->f0xac0_64 = 96;
    sub_14003d200(((struct class_1463708a0 *)(((char *)((void *)self)) + 2752)));
    sub_14003d210(((struct s_14003d210_0 *)(((char *)((void *)self)) + 2448)), 1);
    self->f0xc50_64 = 1;
    self->f0xc58_32 = 0;
    v1 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    self->f0x980_64 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x238_64)), v1->f0x240_16, 0x2ce3b8a4)));
    sub_1436b7e80(self);
    return self;
}

void sub_1436b7e80(struct class_1464a6000 *a1)
{
    struct s_1436b7e80_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1436b7e80_32 *)a1->f0x980_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x48_32;
    if (v2 != 0) {
        if (v2 != a1->f0x28_32) {
            a1->f0x28_32 = v2;
        }
    }
    v3 = v1->f0x3c_32;
    if (v3 != 0) {
        if (v3 != (uint32_t)sub_1454ba580(a1->f0x2e8_16, a1->f0x2ea_8)) {
            sub_14570ffa0(((struct class_1464de9c0 *)(a1)), v3); return;
        }
    }
    return;
}

struct class_1464a6000 *class_1464a6000::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v5, v6, v7, v9, v11;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v8, v10, v12;
    struct s_1436b7ee0_32 *v4;
    bool v13;

    this->vt = ((struct class_1464a6000_vtbl *)((void *)&g_1464a6000));
    sub_14003d210(((struct s_14003d210_0 *)(((char *)((void *)this)) + 2448)), 1);
    sub_14003d200(((struct class_1463708a0 *)(((char *)((void *)this)) + 2752)));
    this->f0xac0_64 = 96;
    v1 = this->f0x99c_32;
    if (v1 != 0) {
        v2 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 2464));
        v3 = (uint64_t)v1 * 88;
        do {
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v2)) + 40)));
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 88));
            v3 = v3 - 88;
        } while (v3 != 0);
    }
    this->f0x998_64 = 3;
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
