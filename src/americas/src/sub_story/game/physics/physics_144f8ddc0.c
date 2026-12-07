#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f8ddc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_141ddebc0.h"

void *sub_144f8ddc0(struct s_144f8ddc0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144f8ddc0_34 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1320);
    v2 = *(uint64_u *)v1->f0x0_64;
    if (__builtin_expect(!!(v2 != (uint64_t)class_146188120__vf0), 0)) {
        v3 = ((fn_t)v2)(v1);
    } else {
        v3 = class_146188120__vf0((struct class_146188120 *)v1, a2, a3);
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = (void *)a1->f0x20_64;
        return VCALL(v4, 0)(v4, a2, a3);
    }
    return (void *)v3;
}

void *class_146188120__vf0(struct class_146188120 *self, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6;
    void *v4;

    if (a2 != 0) {
        v2 = a3 > 8 ? a3 : 8;
        v1 = self->f0x20_64;
        v3 = self->f0x2c_32;
        v4 = (void *)(-v2 & (v2 + (v1 + v3) + 7));
        v5 = (uint64_t)v4 + ((uint32_t)a2 - (uint32_t)v1);
        if (__builtin_expect(!!(self->f0x28_32 >= v5), 1)) {
            *(uint32_u *)(v4 - 8) = a2;
            *(uint32_u *)(v4 - 4) = v3;
            v6 = self->f0x2c_32;
            self->f0x30_32 = v6;
            self->f0x2c_32 = v5;
            self->f0x34_32 = self->f0x34_32 + (v5 - v6);
            return v4;
        }
    }
    return NULL;
}
