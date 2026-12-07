#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f29780.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"

int32_t class_14667cf40__vf8(struct class_14667cf40 *self)
{
    bool v1;

    v1 = self->f0x1bc_8 == 4;
    return (self->f0x1bd_8 & 1) == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 1);
}
