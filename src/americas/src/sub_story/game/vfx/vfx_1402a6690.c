#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6690.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void *class_1465c27b0__vf6(struct class_1465c27b0 *self)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5, v6;
    float v7, v9;
    struct s_1402a6690_32 *v8;

    v1 = (void *)self->f0x10_64;
    v2 = *(uint32_u *)self->f0x8_64;
    *(uint32_u *)v1 = v2;
    v3 = self->f0x24_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)self->f0x28_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        v7 = as_f32(v2);
        for (;;) {
            v8 = *(ptr_u *)(v4 + v6);
            v6 = v6 + 8;
            v9 = v7 + *(float_u *)(*(uint64_u *)(v8->f0x10_64 + ((uint64_t)(v8->f0xc_32 - 1) << 3)) + 24);
            v7 = v9;
            *(float_u *)v1 = v9;
            if (v5 == v6) break;
        }
    }
    return v1;
}
