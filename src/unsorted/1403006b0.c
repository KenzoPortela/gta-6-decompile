#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403006b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1451c3d90.h"

void class_1465c24f0__vf5(struct class_1465c24f0 *self)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1403006b0_32 *v5;

    v1 = self->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x38_64;
        v3 = 0;
        v4 = self->f0x10_64;
        do {
            v5 = *(ptr_u *)(v2 + v3);
            *(uint128_t *)(*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 32) = *(uint128_t *)v4;
            sub_1451c3ed0(v5);
            v3 = v3 + 8;
            v4 = *(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 48;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}
