#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144562dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_141a21970.h"

int32_t class_146630e30::vf4(struct s_140181530_1 *a2, struct s_141a21970_32 *a3)
{
    struct class_146630e30 *self = this;
    uint32_t v1, v2, v3;

    if (a3 != NULL) {
        if (self->f0xe0_32 != 0) {
            v1 = a3->f0x10_32 & 0x7fffffff;
            if (v1 != 0) {
                self->f0x20_64 = a3->f0x0_64;
                self->f0x28_64 = 0;
                self->f0x30_16 = 0;
                *(ptr_u *)a3->f0x8_64 = ((char *)((void *)self)) + 96;
                self->f0x60_64 = a2->f0x0_64;
                self->f0x68_64 = 0;
                self->f0x70_16 = 0;
                *(ptr_u *)a2->f0x8_64 = ((char *)((void *)self)) + 160;
                self->f0xa8_64 = 0;
                self->f0xb0_16 = 0;
                v2 = v1 + (uint64_t)(a2->f0x10_32 & 0x7fffffff) + 3;
                self->f0x10_32 = v2;
                a2->f0x0_64 = (uint64_t)&self->f0x20_64;
                a2->f0x8_64 = (uint64_t)&self->f0xa0_64;
                a2->f0x10_32 = v2;
                return v2;
            }
        }
    }
    self->f0x20_64 = 0;
    self->f0x60_64 = a2->f0x0_64;
    self->f0xa0_64 = a2->f0x8_64;
    v3 = a2->f0x10_32 & 0x7fffffff;
    self->f0x10_32 = v3;
    return v3;
}
