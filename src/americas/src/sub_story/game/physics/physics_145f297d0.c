#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f297d0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_1447dae30.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/peds/peds_144f76f90.h"

float class_14667c950__vf13(struct class_14667c950 *self, void *a2, uint64_t a3, struct s_1447dbe40_3 *a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v7, v9, v10, v14, v16;
    uint8_t v2;
    struct s_145f297d0_32 *v3, *v11;
    struct s_1447dbe40_1 *v6, *v13;
    uint128_t v8;
    bool v12;
    int64_t v15;

    v1 = a5;
    v2 = self->f0x40_8;
    if (v2 == 8 || v2 == 4) {
        v3 = (struct s_145f297d0_32 *)self->f0x8_64;
        v4 = self->f0x38_64;
        v5 = self->f0x28_64;
        v6 = *(ptr_u *)(self->f0x18_16 != 0 ? (uint64_t)&self->f0x10_64 : (v3 == NULL ? (uint64_t)&self->f0x10_64 : (uint64_t)v3));
        v7 = self->vt->vf4(self);
        sub_1447dbe40((uint32_t)v7, v6, a2, a4, v1, v5, v4);
        v8 = 0;
    } else {
        v9 = self->f0x38_64;
        v10 = self->f0x28_64;
        v11 = (struct s_145f297d0_32 *)self->f0x8_64;
        v12 = v11 == NULL;
        if (__builtin_expect(!!(v12 || self->f0x18_16 != 0), 0)) {
            v13 = (struct s_1447dbe40_1 *)self->f0x10_64;
            v14 = (uint64_t)self->vt->vf4;
            if (v14 != (uint64_t)sub_144f76f90) {
                v15 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v14))(self);
            } else {
                v15 = *(uint16_u *)(v12 ? (uint64_t)&self->f0x18_16 : (uint64_t)&v11->f0x8_16);
            }
        } else {
            v13 = (struct s_1447dbe40_1 *)v11->f0x0_64;
            v16 = (uint64_t)self->vt->vf4;
            if (__builtin_expect(!!(v16 != (uint64_t)sub_144f76f90), 1)) {
                v15 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v16))(self);
            } else {
                v15 = v11->f0x8_16;
            }
        }
        v8 = sub_144f76400(v15, v13, a2, a4, v1, v10, v9);
    }
    return as_f32((uint32_t)v8);
}
