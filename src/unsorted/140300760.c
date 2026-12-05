#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140300760.h"
#include "unsorted/14004ca20.h"

void class_1465c24b0__vf6(struct class_1465c24b0 *self)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_140300760_32 *v4;

    *(uint128_t *)self->f0x18_64 = *(uint128_t *)self->f0x10_64;
    v1 = self->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x38_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            v5 = (void *)self->f0x18_64;
            v3 = v3 + 8;
            *(uint128_t *)v5 = v_fmul32x4(*(uint128_t *)v5, *(uint128_u *)(*(uint64_u *)(v4->f0x10_64 + ((uint64_t)(v4->f0xc_32 - 1) << 3)) + 48));
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}
