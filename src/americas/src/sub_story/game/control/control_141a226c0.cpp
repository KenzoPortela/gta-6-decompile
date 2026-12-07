#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a226c0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/audio/audio_1412d0050.h"
#include "americas/src/sub_story/game/audio/audio_14194bf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639dce0 *class_14639dcb0::vf1()
{
    struct class_14639dce0 *v1;

    v1 = (struct class_14639dce0 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_14639dce0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639dce0 *class_14639dce0::ctor(struct class_14639dcb0 *a2)
{
    struct class_14639dce0 *self = this;
    void *v1;

    ((struct class_14639b880 *)((struct class_14639b880 *)self))->ctor(((struct class_14639af80 *)(a2)));
    self->vt = ((struct class_14639dce0_vtbl *)((void *)&g_14639dce0));
    *(v256_u *)&self->f0x10_64 = v256(0, 0, 0, 0);
    self->f0x30_32 = 1;
    self->f0x34_16 = 0;
    if (a2 != NULL) {
        v1 = (void *)a2->f0x10_64;
        if (v1 != NULL) {
            self->f0x10_64 = VCALL(v1, 1)(v1);
        }
        self->f0x30_32 = a2->f0x18_32;
    }
    return self;
}
