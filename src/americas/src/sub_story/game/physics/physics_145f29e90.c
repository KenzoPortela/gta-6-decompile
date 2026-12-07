#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f29e90.h"
#include "americas/src/sub_story/game/audio/audio_140e0ee90.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void class_14667d1e0__vf9(struct class_14667d1e0 *self, void *a2)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;
    uint128_t local_38;

    v1 = self->f0x40_64;
    v2 = (void *)self->f0x50_64;
    v3 = (void *)self->f0x30_64;
    v4 = (uint64_t)self->vt->vf2;
    if (v4 != (uint64_t)class_14667d1e0__vf2) {
        v5 = ((fn_t)v4)(self);
    } else {
        v5 = self->f0x10_16;
    }
    local_38 = *(uint128_t *)a2;
    sub_144f705e0(&local_38, (uint32_t)v5, v3, v2, v1);
    return;
}
