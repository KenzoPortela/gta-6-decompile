#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145a0e880.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#include "americas/src/sub_story/game/script/script_142b00600.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/scene/scene_145a0ea60.h"

struct class_146321c50 *class_146321c50::ctor(uint32_t a2, uint64_t a3, struct s_1400548c0_2 *a4, uint64_t a5, uint64_t a6)
{
    struct class_146321c50 *self = this;
    struct s_145a0e880_33 *v1;
    struct s_145a0e880_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v8;

    v1 = (struct s_145a0e880_33 *)a6;
    v2 = (struct s_145a0e880_32 *)a5;
    ((struct class_146321c00 *)((struct class_146321c00 *)self))->ctor_2(a2, a3);
    self->vt = ((struct class_146321c50_vtbl *)((void *)&g_146321c50));
    v3 = a4->f0x0_64;
    if (v3 == 0) {
        v4 = a4->f0x8_64;
        if (v4 == 0) {
            *(uint128_u *)&self->f0xe8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)self + 167) & 0xfffffffffffffff0) = v4;
            self->f0xe8_64 = (uint64_t)sub_14095eb60;
            self->f0xf0_64 = (uint64_t)sub_145220e00;
        }
        self->f0xf8_64 = 0;
    } else {
        ((fn_t)a4->f0x10_64)(((uint64_t)self + 167) & 0xfffffffffffffff0, v3);
        self->f0xe8_64 = a4->f0x8_64;
        self->f0xf0_64 = a4->f0x10_64;
        self->f0xf8_64 = a4->f0x18_64;
    }
    v5 = v2->f0x0_64;
    if (v5 == 0) {
        v6 = v2->f0x8_64;
        if (v6 == 0) {
            *(uint128_u *)&self->f0x150_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)self + 271) & 0xfffffffffffffff0) = v6;
            self->f0x150_64 = (uint64_t)sub_14095eb60;
            self->f0x158_64 = (uint64_t)sub_145220e00;
        }
        self->f0x160_64 = 0;
    } else {
        ((fn_t)v2->f0x10_64)(((uint64_t)self + 271) & 0xfffffffffffffff0, v5);
        self->f0x150_64 = v2->f0x8_64;
        self->f0x158_64 = v2->f0x10_64;
        self->f0x160_64 = v2->f0x18_64;
    }
    v7 = v1->f0x0_64;
    if (v7 != 0) {
        ((fn_t)v1->f0x10_64)(((uint64_t)self + 375) & 0xfffffffffffffff0, v7);
        self->f0x1b8_64 = v1->f0x8_64;
        self->f0x1c0_64 = v1->f0x10_64;
        self->f0x1c8_64 = v1->f0x18_64;
    } else {
        v8 = v1->f0x8_64;
        if (v8 != 0) {
            *(uint64_u *)(((uint64_t)self + 375) & 0xfffffffffffffff0) = v8;
            self->f0x1b8_64 = (uint64_t)sub_140644000;
            self->f0x1c0_64 = (uint64_t)sub_145220e00;
        } else {
            *(uint128_u *)&self->f0x1b8_64 = 0;
        }
        self->f0x1c8_64 = 0;
    }
    return self;
}
