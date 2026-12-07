#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ef9f80.h"
#include "americas/src/sub_story/game/animation/animation_143b9b9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9dac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146533e80::vf5()
{
    struct class_146533e80 *self = this;
    struct class_1465314b0 *v1, *v2, *v5, *v6;
    void *v3, *v4;

    v1 = (struct class_1465314b0 *)self->f0x10_64;
    v2 = (struct class_1465314b0 *)self->f0x18_64;
    if (v2 == NULL) {
        if (v1 != NULL) {
            v3 = (void *)(uint64_t)v1->vt;
            ((fn_t)*(uint64_u *)v3)(v1, 1);
        }
    } else {
        if (v1 != NULL) {
            return (uint64_t)self;
        }
        v4 = (void *)(uint64_t)v2->vt;
        ((fn_t)*(uint64_u *)v4)(v2, 1);
    }
    v5 = (struct class_1465314b0 *)sub_144f97130(8);
    if (v5 != NULL) {
        v5->vt = ((struct class_1465314b0_vtbl *)((void *)&g_1465314b0));
    }
    self->f0x18_64 = (uint64_t)v5;
    v6 = (struct class_1465314b0 *)sub_144f97130(8);
    if (v6 != NULL) {
        v6->vt = ((struct class_1465314b0_vtbl *)((void *)&g_1465314b0));
    }
    self->f0x10_64 = (uint64_t)v6;
    self->f0x8_32 = 3;
    self = (struct class_146533e80 *)v6;
    return (uint64_t)self;
}
