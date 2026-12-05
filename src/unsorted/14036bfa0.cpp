#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14036bfa0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140066ad0.h"
#include "unsorted/140112f90.h"
#include "unsorted/140299f30.h"
#include "unsorted/141746d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"
#include "unsorted/145488360.h"

void class_14667b510__dtor(struct class_14667b510 *self)
{
    void *v1;
    struct s_141746d70_0 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v7, v8, v9;

    self->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667b510));
    if (self->f0x110_8 == 0) {
        v1 = (void *)self->f0x108_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v2 = (struct s_141746d70_0 *)self->f0xf8_64;
    if (v2 != NULL) {
        v3 = self->f0x100_8;
        sub_141746d70(v2);
        if ((v3 & 8) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    sub_145488360(((struct class_14667b160 *)(self)));
    if (self->f0x111_8 != 1) {
        if (self->f0xd8_8 != 0) {
            self->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667af70));
            ((struct class_146209118 *)((struct class_146209118 *)self))->dtor_4(); return;
        }
        v4 = self->f0x88_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v5 = self->f0xb0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = self->f0xb8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v7 = self->f0xf0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v8 = self->f0x78_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v9 = self->f0x118_64;
    } else {
        v9 = self->f0x128_64;
    }
    if (v9 == 0) {
        self->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667af70));
        ((struct class_146209118 *)((struct class_146209118 *)self))->dtor_4(); return;
    }
    sub_144d9c130(v9);
    self->vt = ((struct class_14667b510_vtbl *)((void *)&g_14667af70));
    ((struct class_146209118 *)((struct class_146209118 *)self))->dtor_4(); return;
}
