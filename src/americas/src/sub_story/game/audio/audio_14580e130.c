#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580e130.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_141a3ae60.h"
#include "americas/src/sub_story/game/audio/audio_14580d730.h"

int32_t sub_14580e130(void *a1, struct s_14580e130_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint128_t v1, v2, v3, v7, v8, v10, v11, v12, v14, v15, v16, v21, v22, v23, v24, v25, v26, v27;
    float v4, v5, v6, v13, v17, v18, v19;
    uint8_t v9;
    uint32_t v20;
    uint64_t v28;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];

    v1 = *(uint128_t *)a4;
    v2 = v_fsub32x4(*(uint128_t *)a7, v1);
    v3 = v_fmul32x4(v2, v2);
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v4) & as_u32(f32_fma(f32_fma(-0.5f, v5 * v5 * v4, 0.5f), v5, v5) * v4)) + 0.25f;
    if (v6 > 100000000.0f) {
        return 0;
    }
    v7 = *(uint128_t *)a6;
    v8 = *(uint128_t *)a5;
    v9 = a8;
    v10 = v_fsub32x4(v8, v1);
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    v14 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32);
    if (as_f32((uint32_t)v14) > v6 && v9 == 0) {
        return 0;
    }
    if (v9 == 0) {
        v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v15 = v_fsub32x4(v7, v8);
    v16 = v_fmul32x4(v15, v15);
    v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    v18 = as_f32(rsqrtss(as_u32(v17)));
    v19 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32)));
    if (!(v19 > 1e-6f)) {
        v20 = 0;
    } else {
        v21 = v_shuffle32x4(v16, 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
        if (as_f32((uint32_t)as_u128(acosf(1.0f - as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2))))) > 1.3962634f) {
            v20 = 0;
        } else {
            v20 = as_u32(f32_min_x86(1.0f, f32_max_x86(0.0f, as_f32((uint32_t)v14) + v6) / v19));
        }
    }
    v26 = v20;
    v27 = v_fmuladd32x4(v15, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v8);
    local_b8 = v27;
    local_c8 = v1;
    v28 = sub_14580d730(a1, &local_c8, &local_b8, local_a8);
    if ((uint8_t)v28 == 0) {
        return v28;
    }
    *(uint128_t *)((void *)a2 + 16) = v27;
    a2->f0x58_64 = a3;
    return v28;
}
