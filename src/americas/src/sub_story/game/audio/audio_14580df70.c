#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580df70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_141a3ae60.h"
#include "americas/src/sub_story/game/audio/audio_14580d730.h"

int32_t sub_14580df70(void *a1, struct s_14580df70_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint128_t v1, v2, v4, v7, v8, v12, v13, v17, v18, v22, v23;
    uint64_t v3, v6;
    uint8_t v5;
    float v9, v10, v11, v14, v15, v16, v19, v20, v21;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a6;
    v3 = a7;
    v4 = *(uint128_t *)a5;
    v5 = a8;
    v6 = (v3 & 0xffffffffffffff00) | v5;
    v7 = v_fsub32x4(*(uint128_t *)v3, v1);
    v8 = v_fmul32x4(v7, v7);
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = f32_max_x86(0.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9)) + -0.25f);
    v12 = v_fsub32x4(v4, v1);
    v13 = v_fmul32x4(v12, v12);
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v14) & as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14));
    if (v16 > v11 && v5 == 0) {
        return v6;
    }
    if (v5 == 0) {
        v16 = as_f32(as_u32(v16) ^ 0x80000000);
    }
    v17 = v_fsub32x4(v2, v4);
    v18 = v_fmul32x4(v17, v17);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19));
    v22 = (uint32_t)-(int32_t)(1e-6f < v21) & as_u32(f32_min_x86(1.0f, f32_max_x86(0.0f, v16 + v11) / v21));
    v23 = v_fmuladd32x4(v17, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v4);
    local_78 = v23;
    local_88 = v1;
    v6 = sub_14580d730(a1, &local_88, &local_78, local_68);
    if ((uint8_t)v6 != 0) {
        *(uint128_t *)((void *)a2 + 16) = v23;
        a2->f0x58_64 = a3;
    }
    return v6;
}
