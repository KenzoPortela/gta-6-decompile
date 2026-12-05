#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140092580.h"
#include "unsorted/140077f80.h"
#include "unsorted/1400925e0.h"

void class_1465f4fc0__vf2(struct class_1465f4fc0 *self)
{
    int32_t v1, v2;

    v1 = self->f0x1f68_32;
    if (v1 > -1) {
        sub_1400925e0((uint32_t)v1);
    }
    self->f0x1f68_32 = 0xffffffff;
    self->f0x1f9c_32 = 0;
    v2 = self->f0x1fb0_32;
    if (v2 > -1) {
        sub_1400925e0((uint32_t)v2);
    }
    self->f0x1fb0_32 = 0xffffffff;
    self->f0x1fe4_32 = 0;
    return;
}
