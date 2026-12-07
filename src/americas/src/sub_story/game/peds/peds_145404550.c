#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145404550.h"

void sub_145404550(void *a1, uint8_t a2)
{
    uint128_t v1, v2, v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = *(uint128_t *)a1;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(22500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))), 0)) {
            *(uint128_t *)a1 = 0;
        }
    }
    return;
}
