#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1403434c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int8_t sub_1403434c0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    float v8, v9, v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_88 = *(uint128_t *)(a1 + 112);
    sub_144dc3790(&local_88, &local_48);
    local_98 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_98, &local_58);
    sub_144f2b0e0(&local_68);
    v1 = v_fsub32x4(local_48, local_68);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    sub_144f2b0e0(&local_78);
    v4 = v_fsub32x4(local_58, local_78);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32(rsqrtss((uint32_t)v7));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * as_f32((uint32_t)v7), 0.5f), v10, v10) * as_f32((uint32_t)v7)), 0, 32))) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8));
}
