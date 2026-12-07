#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e661f0.h"

void sub_142e661f0(struct s_142e661f0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v3;
    float v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a1->f0x0_32;
    if (v1 <= 9) {
        v2 = a1->f0x44_f32;
        v3 = v1 & 0x1f;
        v4 = (uint128_t)as_u32(f32_fma(a1->f0x48_f32 - v2, 0.5f, v2));
        if (lshr32(553, v3) & 1) {
            v5 = *(uint128_u *)((void *)a1 + 4);
            v6 = a1->f0x38_32;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_shuffle32x4(v_shuffle32x4(v5, v4, 0, 1, 4, 3), v5, 0, 1, 2, 4);
            xmm0 = v_fsub32x4(v8, v7);
            a3 = v_fadd32x4(v8, v7);
        } else if (lshr32(272, v3) & 1) {
            v9 = a1->f0x14_32;
            v10 = *(uint128_u *)((void *)a1 + 12);
            v11 = a1->f0x18_32;
            v12 = a1->f0x40_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v14 = a1->f0x3c_32;
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v17 = v_shuffle32x4(v16, v10, 4, 5, 2, 3);
            v18 = v_shuffle32x4(v_shuffle32x4(v16, v9, 4, 5, 2, 3), v11, 0, 4, 2, 3);
            v19 = v_shuffle32x4(v_shuffle32x4(v16, v15, 4, 5, 2, 3), v10, 0, 2, 5, 4);
            xmm0 = v_fmin_x86_32x4(v_fsub32x4(v_shuffle32x4(v17, v17, 0, 1, 6, 4), v15), v_fsub32x4(v_shuffle32x4(v18, v18, 0, 1, 6, 4), v13));
            a3 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v15, v10, 4, 1, 2, 3), v_shuffle32x4(v19, v19, 0, 2, 5, 7)), v_fadd32x4(v_shuffle32x4(v13, v9, 4, 1, 2, 3), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v16, v13, 4, 5, 2, 3), v11, 0, 4, 2, 3), v9, 0, 1, 2, 4)));
        } else {
            xmm0 = (uint128_t)as_u32(v2);
        }
    }
    *(uint128_t *)a2 = xmm0;
    *(uint128_t *)(a2 + 16) = a3;
    return;
}
