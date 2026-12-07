#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142119ae0.h"
#include "americas/src/sub_story/game/physics/physics_1406b03a0.h"
#include "americas/src/sub_story/game/physics/physics_1412e3d00.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

int8_t class_14667d150__vf6(struct class_14667d150 *self, uint128_t a2, struct s_144f76210_1 *a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4;

    v1 = self->f0x60_64;
    v2 = self->f0x40_64;
    v3 = self->vt->vf17(self);
    v4 = (void *)self->f0x20_64;
    v5 = self->vt->vf2(self);
    return sub_144f76210(a2, a3, (uint32_t)v5, v4, v3, v2, v1);
}
