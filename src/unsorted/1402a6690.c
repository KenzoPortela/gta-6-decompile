#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a6690.h"
#include "unsorted/14004ca20.h"

void class_1465c27b0__vf6(struct class_1465c27b0 *self)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5;
    float v6, v8;
    struct s_1402a6690_32 *v7;

    v1 = (void *)self->f0x10_64;
    v2 = *(uint32_u *)self->f0x8_64;
    *(uint32_u *)v1 = v2;
    v3 = self->f0x24_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)self->f0x28_64;
        v5 = 0;
        v6 = as_f32(v2);
        for (;;) {
            v7 = *(ptr_u *)(v4 + v5);
            v5 = v5 + 8;
            v8 = v6 + *(float_u *)(*(uint64_u *)(v7->f0x10_64 + ((uint64_t)(v7->f0xc_32 - 1) << 3)) + 24);
            *(float_u *)v1 = v8;
            if ((uint64_t)v3 << 3 == v5) break;
            v6 = v8;
        }
    }
    return;
}
