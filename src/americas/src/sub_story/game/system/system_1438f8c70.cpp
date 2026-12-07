#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438f8c70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"

void class_14651c340::vf5()
{
    struct class_14651c340 *self = this;
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&self->f0x2c0_32, 0xffffffff);
    if (v1 != 1) {
        return;
    }
    self->vt->vf0_deleting_dtor(self, 1); return;
}
