#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1400ea0c0.h"

void class_146344f50::vf5()
{
    struct class_146344f50 *self = this;
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&self->f0x9a0_32, 0xffffffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        self->vt->vf0_deleting_dtor(self, 1); return;
    }
    return;
}
