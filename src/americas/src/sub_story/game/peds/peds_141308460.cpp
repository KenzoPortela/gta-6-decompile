#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141308460.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_14509b3e0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void class_1465294b0::sub_141308460(struct s_1400548c0_2 *a2, struct s_1400548c0_2 *a3, struct s_1400548c0_2 *a4)
{
    struct class_1465294b0 *self = this;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10, *v11;

    v1 = self->f0x630_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)self + 1503) & 0xfffffffffffffff0);
    }
    v2 = a2->f0x0_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = a2->f0x8_64;
        if (v3 == 0) {
            *(uint128_u *)&self->f0x620_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)self + 1503) & 0xfffffffffffffff0) = v3;
            self->f0x620_64 = (uint64_t)sub_14095eb60;
            self->f0x628_64 = (uint64_t)sub_145220e00;
        }
        self->f0x630_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)self + 1503) & 0xfffffffffffffff0, v2);
        self->f0x620_64 = a2->f0x8_64;
        self->f0x630_64 = a2->f0x18_64;
        self->f0x628_64 = a2->f0x10_64;
    }
    v4 = self->f0x698_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)self + 1607) & 0xfffffffffffffff0);
    }
    v5 = a3->f0x0_64;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = a3->f0x8_64;
        if (v6 == 0) {
            *(uint128_u *)&self->f0x688_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)self + 1607) & 0xfffffffffffffff0) = v6;
            self->f0x688_64 = (uint64_t)sub_14095eb60;
            self->f0x690_64 = (uint64_t)sub_145220e00;
        }
        self->f0x698_64 = 0;
    } else {
        ((fn_t)a3->f0x10_64)(((uint64_t)self + 1607) & 0xfffffffffffffff0, v5);
        self->f0x688_64 = a3->f0x8_64;
        self->f0x698_64 = a3->f0x18_64;
        self->f0x690_64 = a3->f0x10_64;
    }
    v7 = self->f0x700_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)self + 1711) & 0xfffffffffffffff0);
    }
    v8 = a4->f0x0_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = a4->f0x8_64;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            *(uint128_u *)&self->f0x6f0_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)self + 1711) & 0xfffffffffffffff0) = v9;
            self->f0x6f0_64 = (uint64_t)sub_14095eb60;
            self->f0x6f8_64 = (uint64_t)sub_145220e00;
        }
        self->f0x700_64 = 0;
    } else {
        ((fn_t)a4->f0x10_64)(((uint64_t)self + 1711) & 0xfffffffffffffff0, v8);
        self->f0x6f0_64 = a4->f0x8_64;
        self->f0x700_64 = a4->f0x18_64;
        self->f0x6f8_64 = a4->f0x10_64;
    }
    self->f0x70c_32 = 0;
    v10 = ((char *)((void *)self)) + 1816;
    v11 = (void *)self->f0x710_64;
    if (__builtin_expect(!!(v10 != v11 && v11 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    self->f0x710_64 = (uint64_t)v10;
    self->f0x708_32 = 8;
    sub_141308700(self); return;
}

void sub_141308700(struct class_1465294b0 *a1)
{
    sub_14509b3e0(((struct class_146186300 *)(a1))); return;
}
