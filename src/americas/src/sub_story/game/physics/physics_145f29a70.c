#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f29a70.h"
#include "americas/src/sub_story/game/audio/audio_140086fc0.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/peds/peds_144f76fb0.h"

uint64_t class_14667d780__vf13(struct class_14667d780 *self, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    int64_t v9;
    uint128_t local_78;

    v1 = (void *)a5;
    v2 = (void *)(uint64_t)self->vt;
    v3 = self->f0x60_64;
    v4 = self->f0x40_64;
    v5 = self->f0x30_64;
    v6 = *(uint64_u *)(v2 + 136);
    if (v6 != (uint64_t)sub_140086fc0) {
        v7 = ((fn_t)v6)(self);
        v2 = (void *)(uint64_t)self->vt;
    } else {
        v7 = self->f0x8_64;
    }
    v8 = *(uint64_u *)(v2 + 16);
    if (v8 != (uint64_t)sub_1406b05c0) {
        v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(self, a2, a3, v1);
    } else {
        v9 = self->f0x10_16;
    }
    local_78 = 0;
    return sub_144f76fb0(v9, v7, a4, v1, __unset(stack_28), __unset(stack_30), a2, a3, v5, v4, v3);
}
