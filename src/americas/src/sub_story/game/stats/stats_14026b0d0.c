#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026b0d0.h"

uint64_t sub_14026b0d0(struct s_14026b0d0_0 *a1, void *a2)
{
    float v1, v6, v7;
    uint128_t v2, v3, v4;
    uint8_t v5;

    v1 = a1->f0x3c_f32;
    if (0.0f >= v1) {
        return 0;
    }
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v3 = v_fmul32x4(v2, v2);
    if (!(v1 * v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return 0;
    }
    v4 = v_shuffle64x2(v2, v2, 1, 2);
    v5 = a1->f0x40_8;
    v6 = f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4));
    if (__builtin_expect(!!(v5 > 1), 0)) {
        if (v5 != 2) {
            return 0;
        }
        v7 = a1->f0x18_f32 * 0.5f;
    } else {
        v7 = a1->f0x24_f32;
    }
    return v7 > v6;
}
