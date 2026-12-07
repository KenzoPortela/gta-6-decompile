#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140d99e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

void sub_140d99e30(struct s_144ea31c0_0 *a1, uint32_t a2, void *a3)
{
    struct class_146676a40 *v1;
    uint8_t local_48[32];

    v1 = (struct class_146676a40 *)sub_1401379f0(152);
    *(v256_u *)local_48 = *(v256_u *)a3;
    ((struct class_146676a40 *)(v1))->ctor(((struct s_1400548c0_2 *)(local_48)), a2);
    sub_144ea3190(((struct class_146675d60 *)(v1)), a1); return;
}

struct class_146676a40 *class_146676a40::ctor(struct s_1400548c0_2 *a2, uint32_t a3)
{
    struct class_146676a40 *self = this;
    uint64_t v1, v2;

    ((struct class_146675860 *)((struct class_146675860 *)self))->ctor();
    self->vt = ((struct class_146676a40_vtbl *)((void *)&g_146676a40));
    v1 = a2->f0x0_64;
    if (v1 == 0) {
        v2 = a2->f0x8_64;
        if (v2 == 0) {
            *(uint128_u *)&self->f0x78_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)self + 55) & 0xfffffffffffffff0) = v2;
            self->f0x78_64 = (uint64_t)sub_1406b9e30;
            self->f0x80_64 = (uint64_t)sub_145220e00;
        }
        self->f0x88_64 = 0;
    } else {
        ((fn_t)a2->f0x10_64)(((uint64_t)self + 55) & 0xfffffffffffffff0, v1);
        self->f0x78_64 = a2->f0x8_64;
        self->f0x80_64 = a2->f0x10_64;
        self->f0x88_64 = a2->f0x18_64;
    }
    self->f0x90_32 = a3;
    return self;
}
