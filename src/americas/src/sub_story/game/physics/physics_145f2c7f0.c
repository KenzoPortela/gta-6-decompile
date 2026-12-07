#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f2c7f0.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"

int8_t class_1466e2290__vf24(struct class_1466e2290 *self, uint64_t a2)
{
    uint64_t v1;

    v1 = self->f0x20_64;
    return (v1 + self->f0x28_64 > a2) & (v1 <= a2);
}
