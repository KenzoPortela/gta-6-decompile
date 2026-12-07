#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580dea0.h"

int8_t sub_14580dea0(void *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    uint32_t v2;
    float v9, v10, v11;

    v1 = *(uint128_t *)a3;
    v2 = movemask32x4(v_fcmp_oeq32x4(v1, 0));
    if (__builtin_expect(!!((~(uint8_t)v2 & 7) != 0), 1)) {
        if (__builtin_expect(!!(a4 != 0), 0)) {
            v3 = *(uint128_t *)a2;
            v4 = v_fsub32x4(v3, *(uint128_u *)a1);
            v5 = v_fsub32x4(v1, v3);
            v6 = v_fmul32x4(v5, v5);
            v7 = v_fmul32x4(v4, v4);
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v9 = as_f32(rsqrtss((uint32_t)v8));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10)) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32)))) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
