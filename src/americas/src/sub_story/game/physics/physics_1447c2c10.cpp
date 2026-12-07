#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c2c10.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"

uint64_t class_14667b510::vf5(void *a2)
{
    struct class_14667b510 *self = this;
    void *v1, *v3, *v5;
    uint128_t v2, v4, v6, v7;

    v1 = ((char *)((void *)self)) + 160;
    *(uint128_t *)v1 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)a2);
    v2 = v_fadd32x4(*(uint128_t *)&self->f0x30_64, *(uint128_u *)a2);
    self->f0x30_64 = v2;
    self->f0x38_32 = (uint32_t)(v2 >> 64);
    v3 = ((char *)((void *)self)) + 32;
    v4 = *(uint128_t *)v3;
    *(uint128_t *)v3 = v_shuffle32x4(v_fadd32x4(v4, *(uint128_u *)a2), v4, 0, 1, 2, 7);
    v5 = ((char *)((void *)self)) + 64;
    v6 = *(uint128_t *)v5;
    v7 = v_shuffle32x4(v_fadd32x4(v6, *(uint128_u *)a2), v6, 0, 1, 2, 7);
    *(uint128_t *)v5 = v7;
    return self->vt->vf24(self, v7);
}
