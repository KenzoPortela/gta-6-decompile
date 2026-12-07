#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/scene/scene_141029af0.h"
#include "americas/src/sub_story/game/camera/camera_1431a85f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146716c30 *sub_14118f5b0(struct s_14118f5b0_0 *a1, void *a2)
{
    struct class_146716c30 *v1;
    struct s_141029af0_1 *v2;
    struct class_14669ee68 *v3;
    uint32_t v4, v6;
    struct s_14118f5b0_32 *v5;

    v1 = ((struct class_146716c30 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(a1);
    v1->vt = ((struct class_146716c30_vtbl *)((void *)&g_146716c30));
    v2 = (struct s_141029af0_1 *)a1->f0x40_64;
    if (v2 == NULL) {
        v1->f0x98_64 = 0;
        v3 = NULL;
    } else {
        v3 = (struct class_14669ee68 *)sub_144f97130(136);
        if (v3 == NULL) {
            v1->f0x98_64 = 0;
            v3 = NULL;
        } else {
            ((struct class_14669ee68 *)(v3))->ctor(v2);
            v1->f0x98_64 = (uint64_t)v3;
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v5 = (struct s_14118f5b0_32 *)v3->f0x18_64;
            if (v5 != NULL) {
                v6 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v3 = (struct class_14669ee68 *)v1->f0x98_64;
            }
        }
    }
    sub_14118f650(v3);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

void sub_14118f650(struct class_14669ee68 *a1)
{
    if (__builtin_expect(!!(a1 == NULL || a1->f0x78_32 != 0xf4cd3218), 1)) {
        return;
    }
    sub_1431a8650(((struct s_1400525e0_35 *)(((char *)((void *)a1)) + 56))); return;
}

struct class_14669ee68 *class_14669ee68::ctor(struct s_14000c2f0_34 *a2)
{
    struct class_14669ee68 *self = this;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->f0x10_32 = 0;
    self->f0x18_64 = 0;
    self->vt = ((struct class_14669ee68_vtbl *)((void *)&g_14669ee68));
    ((struct class_146209118 *)((struct class_146209118 *)&self->f0x20_64))->ctor_14();
    self->f0x20_64 = (uint64_t)&g_14669ee78;
    self->f0x30_64 = 0;
    ((struct class_1465a3018 *)((struct class_1465a3018 *)((uint64_t)self + 56)))->ctor_2(a2);
    self->f0x68_64 = (uint64_t)&self->f0x20_64;
    self->f0x30_64 = (uint64_t)self;
    return self;
}
