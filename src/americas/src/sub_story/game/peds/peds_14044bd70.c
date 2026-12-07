#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"

uint64_t class_1461fcc80__vf4(struct class_1461fcc80 *self, uint128_t a2)
{
    uint64_t v1;

    self->f0xc9_8 = self->f0xc9_8 | 2;
    v1 = self->vt->vf9(self, 0, 0xffffffff, a2);
    self->f0xc9_8 = self->f0xc9_8 & 0xbd;
    return v1;
}
