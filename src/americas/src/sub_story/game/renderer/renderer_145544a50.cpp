#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145544a50.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/stats/stats_1412953c0.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

struct class_1466dea50 *class_1466dea50::ctor(struct s_1400548c0_2 *a2, struct s_1400548c0_2 *a3)
{
    struct class_1466dea50 *self = this;
    uint64_t v1, v2, v3, v4;

    self->vt = ((struct class_1466dea50_vtbl *)((void *)&g_1466dea50));
    v1 = a2->f0x0_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            *(uint128_u *)&self->f0x58_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)self + 23) & 0xfffffffffffffff0) = v2;
            self->f0x58_64 = (uint64_t)sub_14095eb60;
            self->f0x60_64 = (uint64_t)sub_145220e00;
        }
        self->f0x68_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)self + 23) & 0xfffffffffffffff0, v1);
        self->f0x58_64 = a2->f0x8_64;
        self->f0x60_64 = a2->f0x10_64;
        self->f0x68_64 = a2->f0x18_64;
    }
    v3 = a3->f0x0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        ((fn_t)a3->f0x10_64)(((uint64_t)self + 127) & 0xfffffffffffffff0, v3);
        self->f0xc0_64 = a3->f0x8_64;
        self->f0xc8_64 = a3->f0x10_64;
        self->f0xd0_64 = a3->f0x18_64;
    } else {
        v4 = a3->f0x8_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint64_u *)(((uint64_t)self + 127) & 0xfffffffffffffff0) = v4;
            self->f0xc0_64 = (uint64_t)sub_14095eb60;
            self->f0xc8_64 = (uint64_t)sub_145220e00;
        } else {
            *(uint128_u *)&self->f0xc0_64 = 0;
        }
        self->f0xd0_64 = 0;
    }
    return self;
}
