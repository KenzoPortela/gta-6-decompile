#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140090ab0.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144f1aa50.h"

void class_1465e73a0__vf2(struct class_1465e73a0 *self, struct s_140090ab0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a2;
    class_1465e7310__vf2((struct class_1465e7310 *)self, local_38);
    v1 = self->f0x30_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(7, v1);
    } else {
        ((fn_t)v3)(v2, 7, v1);
    }
    v4 = self->f0x38_64;
    if (v4 == 0) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = a2->f0x8_64;
    if (v5 == 0) {
        ((fn_t)v6)(7, v4); return;
    }
    ((fn_t)v6)(v5, 7, v4); return;
}
