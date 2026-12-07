#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb3900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

float sub_141fb3900(void *a1, struct s_141fb3900_1 *a2)
{
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v3, v14, v15;
    uint32_t v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    if (sub_144dd7510(a2->f0x9c_32) != 0) {
        local_48 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v2 = v_fsub32x4(v1, local_38);
        v3 = as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2));
        if (!(f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3) > 3.0f)) {
            v4 = 0x3f800000;
        } else {
            v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = rsqrtps(v7);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2);
            v10 = v_shuffle32x4(v_fmul32x4(v9, u128(0xbf800000, 0x8000000080000000)), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v9, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = f32_fma(as_f32((uint32_t)as_u128(acosf(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))))), 1.9098593f, -1.6666667f);
            v15 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14)));
            v4 = as_u32(f32_fma(v15 * v15, 0.9f, 0.1f));
        }
    } else {
        v4 = 0x3f800000;
    }
    return as_f32(v4);
}
