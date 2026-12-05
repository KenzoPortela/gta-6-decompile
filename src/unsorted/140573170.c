#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140573170.h"
#include "unsorted/14044b180.h"

float class_14653f5f0__vf7(struct class_14653f5f0 *self)
{
    uint32_t v1;
    uint64_t v2, v4;
    float v3;

    v1 = self->f0x24_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0.0f;
        for (;;) {
            v4 = v2 + 96;
            v3 = f32_max_x86(*(float_u *)((void *)self + v2 + 112), v3);
            if (((uint64_t)v1 << 5) + ((uint64_t)v1 << 6) == v4) {
                return v3;
            }
            v2 = v4;
        }
    }
    return 0.0f;
}
