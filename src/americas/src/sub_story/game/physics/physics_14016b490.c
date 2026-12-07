#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14016b490.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"

void sub_14016b490(struct s_14016b490_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v5;
    float v4;

    if (__builtin_expect(!!(a1->f0x34_8 == 0), 1)) {
        v1 = a1->f0x30_32;
        if (v1 >= 1 && v1 < (int32_t)a1->f0x0_32) {
            v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)a1 + 16), *(uint128_u *)((void *)a1 + 32)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)a2 = v2;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = a1->f0x4_f32;
            v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > v4 * v4) {
                return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
