#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef1f60.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/system/system_14021ec30.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140ef2010.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

struct class_1466762b0 *class_1466762b0::ctor(struct s_1400548c0_2 *a2)
{
    struct class_1466762b0 *self = this;
    uint64_t v1, v2;

    ((struct class_146204a50 *)((struct class_146204a50 *)self))->ctor_2(4, 0xb19959da, 0);
    self->vt = ((struct class_1466762b0_vtbl *)((void *)&g_1466762b0));
    v1 = a2->f0x0_64;
    if (v1 == 0) {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            *(uint128_u *)&self->f0x78_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)self + 55) & 0xfffffffffffffff0) = v2;
            self->f0x78_64 = (uint64_t)sub_1406127e0;
            self->f0x80_64 = (uint64_t)sub_145220e00;
        }
        self->f0x88_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)self + 55) & 0xfffffffffffffff0, v1);
        self->f0x78_64 = a2->f0x8_64;
        self->f0x80_64 = a2->f0x10_64;
        self->f0x88_64 = a2->f0x18_64;
    }
    return self;
}
