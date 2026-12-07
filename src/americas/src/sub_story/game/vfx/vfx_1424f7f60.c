#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7f60.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"

int32_t sub_1424f7f60(struct s_1424f7f60_0 *a1, uint8_t a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1;
    float v2, v5;
    uint128_t v3, v4;

    v1 = a6;
    v2 = as_f32(a5);
    if (*(uint8_t *)(a1->f0x2a0_64 + 236) != 1) {
        return 0;
    }
    v3 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)((void *)a1 + 512), *(uint128_u *)((void *)a1 + 560)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (a2 == 0) {
        if (!(2.0f > v5)) {
            return 0;
        }
    } else if ((!(2.0f > v5) | a3) != 0) {
        return 0;
    }
    if (!(0.1f > as_f32(as_u32(a4) & 0x7fffffff)) || !(0.1f > v2)) {
        return 0;
    }
    return as_f32((uint32_t)((uint128_t)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.1f;
}
