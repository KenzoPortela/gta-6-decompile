#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a6650.h"
#include "unsorted/14004ca20.h"

void class_1465c2670__vf6(struct class_1465c2670 *self)
{
    uint32_t v1;
    struct s_1402a6650_32 *v2;
    uint64_t v3;

    v1 = self->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)(self->f0x28_64 + ((uint64_t)(v1 - 1) << 3));
        v3 = *(uint64_u *)(v2->f0x10_64 + ((uint64_t)(v2->f0xc_32 - 1) << 3)) + 24;
    } else {
        v3 = self->f0x8_64;
    }
    *(uint32_u *)self->f0x10_64 = *(uint32_u *)v3;
    return;
}
