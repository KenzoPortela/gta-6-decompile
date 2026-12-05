#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a66e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402a6650.h"
#include "unsorted/1402a67a0.h"

void class_1465c2670__vf5(struct class_1465c2670 *self)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1402a66e0_32 *v5;

    v1 = self->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x28_64;
        v3 = 0;
        v4 = self->f0x8_64;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v3);
            *(uint32_u *)(*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 20) = *(uint32_u *)v4;
            sub_1402a67f0(v5);
            v3 = v3 + 8;
            v4 = *(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3)) + 24;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    return;
}
