#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141a344a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"

void class_1461b44b0::vf16(void *a2)
{
    struct class_1461b44b0 *self = this;
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    if (self->f0x3c_8 != 1) {
        return;
    }
    if ((void *)&self->f0x45_8 != a2) {
        return;
    }
    v1 = self->f0x40_32;
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v1 == 2) {
        self->vt->vf19__purecall(self, v2); return;
    }
    v3 = self->f0x45_8;
    if (v1 == v3) {
        v2 = 0;
    } else if (self->f0x44_8 == 1) {
        self->f0x45_8 = v3 ^ 1;
    }
    self->vt->vf19__purecall(self, v2); return;
}
