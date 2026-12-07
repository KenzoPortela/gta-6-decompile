#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14521f420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/animation/animation_14521f580.h"

void sub_14521f420(struct s_14521f420_0 *a1)
{
    struct s_14521f420_32 *v1;
    uint64_t v2, v3, v5, v6;
    void *v4;
    uint128_t v7, v8, v9, v12, v14;
    float v10, v11, v13;
    uint128_t local_48;
    uint128_t local_38;

    if ((a1->f0x1192_8 & 4) != 0) {
        return;
    }
    v1 = (struct s_14521f420_32 *)a1->f0x1160_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 144);
    if (v2 != (uint64_t)sub_144f48560) {
        v3 = ((fn_t)v2)(v1, sub_144f48560);
    } else {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_144f48560)(v1, 96);
    }
    sub_14521f580(a1, v3, &local_38, &local_48);
    v4 = (void *)a1 + 3072;
    v5 = sub_14521f570(v4);
    v6 = sub_144da7500(v4);
    v7 = v_fsub32x4(local_38, *(uint128_u *)v5);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) > 0.03f)) {
        v12 = v_fsub32x4(local_48, *(uint128_u *)v6);
        if (!(f32_max_x86(as_f32((uint32_t)v12 ^ 0x80000000), as_f32((uint32_t)v12)) > 2.0f) && (v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)), !(f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13) > 2.0f))) {
            v14 = v_shuffle64x2(v12, v12, 1, 2);
            if (!(f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)) > 2.0f)) {
                return;
            }
        }
    }
    *(uint128_t *)v5 = local_38;
    *(uint128_t *)v6 = local_48;
    a1->f0x1199_8 = a1->f0x1199_8 | 8;
    return;
}

void *sub_14521f570(void *a1)
{
    return a1 + 1136;
}
