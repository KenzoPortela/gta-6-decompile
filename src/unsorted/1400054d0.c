#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400054d0.h"
#include "unsorted/140005570.h"
#include "unsorted/144d9a260.h"

void class_14671ce10__dtor(struct class_14671ce10 *self)
{
    void *v1;
    uint64_t v2, v3;

    self->vt = (void *)&g_14671ce10;
    v1 = (void *)self->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    self->f0xc8_64 = (uint64_t)&g_14671d6d0;
    sub_140005570((void *)self + 208);
    v2 = self->f0xd8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    self->f0xd8_64 = 0;
    self->f0x84_32 = 0;
    v3 = self->f0x88_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    self->f0x80_32 = 0;
    self->f0x88_64 = 0;
    return;
}
