#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558dbb0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint128_t sub_14558dbb0(uint64_t a1, int8_t a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v17, v19;
    uint8_t v5;
    float v13, v15, v16, v18;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(v1 + 112);
    v4 = *(uint128_t *)(v1 + 96);
    v5 = *(uint8_t *)(v1 + 250);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144f2b0e0(&local_58);
    v7 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v3), local_58);
    sub_144f2b0e0(&local_68);
    if (__builtin_expect(!!(a2 >= 0), 1)) {
        return 0x3f800000;
    }
    v8 = v_fsub32x4(v2, local_68);
    if (v5 != 0 && v5 != 7) {
        v9 = 0x3f800000;
    } else {
        if (*(uint8_t *)&g_14763b830 != 1) {
            v9 = 0x3f800000;
        } else {
            v10 = v_shuffle32x4(v_fmul32x4(v7, v4), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = (as_f32((uint32_t)v12) - *(float_u *)&g_14763b834) / (*(float_u *)&g_14763b838 + 0.001f);
            v9 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v13)), 0, 32));
        }
        if (*(uint8_t *)&g_14763b83c == 1) {
            v14 = v_fmul32x4(v8, v8);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = atanf(as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)));
            v18 = f32_fma(-as_f32((uint32_t)v17), 57.295776f, *(float_u *)&g_14763b840) / (-0.001f - *(float_u *)&g_14763b844);
            v19 = v_select32x4(insert128(0x42652ee0, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v18)), 0, 32));
            v9 = insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v9)), 0, 32);
        }
    }
    return v9;
}
