#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2a020.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

int8_t class_14667d150__vf13(struct class_14667d150 *self, uint64_t a2, struct s_144f75940_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v8;
    void *v2, *v7;
    int64_t v9;

    v1 = a5;
    v2 = (void *)(uint64_t)self->vt;
    v3 = self->f0x60_64;
    v4 = self->f0x40_64;
    v5 = self->f0x30_64;
    v6 = *(uint64_u *)(v2 + 136);
    if (__builtin_expect(!!(v6 != (uint64_t)sub_144f6f720), 0)) {
        v7 = (void *)((fn_t)v6)(self);
        v2 = (void *)(uint64_t)self->vt;
    } else {
        v7 = (void *)self->f0x8_64;
    }
    v8 = *(uint64_u *)(v2 + 16);
    if (__builtin_expect(!!(v8 != (uint64_t)class_14667d1e0__vf2), 0)) {
        v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v8))(self, v7);
    } else {
        v9 = self->f0x10_16;
    }
    return sub_144f75940(v9, v7, a3, a4, v1, v5, v4, v3);
}
