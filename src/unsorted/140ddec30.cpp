#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ddec30.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140ddecd0.h"
#include "unsorted/144889620.h"

int32_t class_1466854c0::vf47()
{
    struct class_1466854c0 *self = this;
    struct s_140ddec30_32 *v1;
    uint8_t local_c[4];

    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf66)(self, 0)   != 0) {
        self->sub_144889620();
    }
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf66)(self, 0)   == 0) {
        ((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf47();
        return 2;
    }
    v1 = (struct s_140ddec30_32 *)sub_1400bf810(*(uint64_u *)(self->f0x118_64 != 0 ? (uint64_t)&self->f0x118_64 : self->f0x8_64 + 56), local_c, 0);
    if (v1 == NULL) {
        return 5;
    }
    if ((v1->f0x99_8 & 7) != 6) {
        return 5;
    }
    ((struct class_1466851e0 *)((struct class_1466851e0 *)self))->vf47();
    return 2;
}
