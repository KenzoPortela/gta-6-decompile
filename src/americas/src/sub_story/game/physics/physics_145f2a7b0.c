#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a7b0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140e0f020.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

uint128_t class_14667da50__vf13(struct class_14667da50 *self, uint64_t a2, struct s_144f71490_3 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10;
    void *v2, *v7;

    v1 = a5;
    v2 = (void *)(uint64_t)self->vt;
    v3 = self->f0x38_64;
    v4 = self->f0x28_64;
    v5 = self->f0x7c_32;
    v6 = *(uint64_u *)(v2 + 128);
    if (v6 != (uint64_t)sub_1400eb9a0) {
        v7 = (void *)((fn_t)v6)(self);
        v2 = (void *)(uint64_t)self->vt;
    } else {
        v7 = *(ptr_u *)(self->f0x68_64 + 24);
    }
    v8 = *(uint64_u *)(v2 + 16);
    if (v8 != (uint64_t)sub_144f73280) {
        v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(self, v7);
    } else {
        v9 = *(uint32_u *)(self->f0x68_64 + 20);
    }
    v10 = v5 << 4;
    sub_144f71490(v9, v7, (void *)self + 112, a3, a4 + v10, v1 + v10, v4, v3);
    return 0;
}
