#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void *class_14667dae0__vf9(struct class_14667dae0 *self, void *a2)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;
    uint128_t local_38;

    v1 = self->f0x38_64;
    v2 = (void *)self->f0x48_64;
    v3 = (void *)self->f0x28_64;
    v4 = (uint64_t)self->vt->vf2;
    if (__builtin_expect(!!(v4 != (uint64_t)sub_144f73280), 0)) {
        v5 = ((fn_t)v4)(self);
    } else {
        v5 = *(uint32_u *)(self->f0x68_64 + 20);
    }
    local_38 = *(uint128_t *)a2;
    return (void *)sub_144f6f890(&local_38, (uint32_t)v5, v3, v2, v1);
}
