#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14543c900.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"

void *class_146622660__vf37(struct class_146622660 *self, void *a2)
{
    uint128_t v1;

    v1 = self->f0x2c_32;
    *(uint128_t *)a2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return a2;
}
