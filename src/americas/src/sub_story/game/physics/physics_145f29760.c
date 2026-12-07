#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f29760.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"

int32_t class_14667ae50__vf8(struct class_14667ae50 *self)
{
    uint64_t v1;

    v1 = (uint64_t)(self->f0x1bc_8 == 4) * 3;
    return (self->f0x1bd_8 & 1) == 0 ? (uint32_t)v1 : (uint32_t)(v1 + 2);
}
