#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14476d780.h"

void sub_14476d780(uint32_t a1, void *a2, void *a3, float a4)
{
    uint64_t v1, v2;
    uint128_t v3, v5, v6, v7;
    struct s_14476d780_32 *v4;
    float v8, v9, v10, v11;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = *(uint128_t *)a3;
    do {
        v4 = *(ptr_u *)(a2 + v2);
        v5 = v_fsub32x4(*(uint128_t *)((void *)v4 + 336), v3);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        if (!(f32_max_x86(f32_max_x86(as_f32(v4->f0x110_32 & 0x7fffffff), as_f32(v4->f0x114_32 & 0x7fffffff)), as_f32(v4->f0x118_32 & 0x7fffffff)) + a4 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8)))) goto continue_b3;
        v10 = v4->f0xe0_f32;
        if (v10 > 0.0f) {
            v11 = v10 + -100.0f;
            v4->f0xe0_32 = (uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(v10, v11));
            v3 = *(uint128_t *)a3;
        }
    continue_b3:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
