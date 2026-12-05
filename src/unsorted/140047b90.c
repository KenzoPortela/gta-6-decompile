#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140047b90.h"

uint64_t sub_140047b90(struct s_140047b90_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    *(uint32_u *)a4 = 0;
    v1 = a2 >> 32;
    *(uint32_u *)a3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)(a1->f0x10_32 * (uint32_t)(a2 >> 32) + (uint32_t)a2) << 2));
    v2 = a1->f0x0_32 + (uint32_t)a2;
    if (v2 < 0) {
        return v1;
    }
    v3 = a1->f0x2c_64;
    if (v2 < (int32_t)(v3 - 1)) {
        v4 = (uint32_t)(a2 >> 32) + a1->f0x4_32;
        if (v4 < 0 || v4 >= (int32_t)((uint32_t)(v3 >> 32) - 1)) {
            v1 = (uint32_t)v4;
        } else {
            v1 = v4 * a1->f0x28_32 + v2;
            *(uint32_u *)a4 = *(uint32_u *)(a1->f0x20_64 + (v1 << 2));
        }
    }
    return v1;
}
