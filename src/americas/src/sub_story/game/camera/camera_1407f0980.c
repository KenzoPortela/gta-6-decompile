#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407f0980.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"

void *sub_1407f0980(struct s_1407f0980_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    float v3, v6, v8;
    void *v4;
    uint128_t v7;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = 3.4028235e38f;
    } else {
        v4 = (void *)a1->f0x10_64;
        v3 = 3.4028235e38f;
        v2 = 0;
        v5 = (uint64_t)v1 << 4;
        do {
            if ((*(uint8_t *)(v4 + 8) & 2) == 0) {
                v6 = *(float_u *)(v4 + 12);
                v7 = VCALL(a1, 3)(a1, *(uint64_u *)v4);
                v8 = as_f32((uint32_t)v7) * v6;
                v2 = v3 > v8 ? (uint64_t)v4 : v2;
                v3 = f32_min_x86(v8, v3);
            }
            v4 = v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    if (v2 == 0) {
        v3 = 0.0f;
    }
    *(float_u *)a2 = v3;
    return (void *)v2;
}
