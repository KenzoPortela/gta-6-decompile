#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14527aca0.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"

uint64_t class_14667b510__vf9(struct class_14667b510 *self, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = self->f0xd4_32;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else if (v1 <= a2) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(self->f0x118_64 + a2);
    }
    if (v2 >= self->f0x120_8) {
        return 0;
    }
    return *(uint64_u *)(self->f0xf0_64 + ((uint64_t)v2 << 3));
}
