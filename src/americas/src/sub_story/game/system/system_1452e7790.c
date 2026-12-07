#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e7790.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

void sub_1452e7790(void *a1, uint32_t a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v3, *v13;
    uint64_t v2;
    float v4, v6;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v14;

    v1 = a1 + 32;
    v2 = (uint64_t)a2 << 6;
    v3 = a1 + v2;
    v4 = (float)(int32_t)(uint32_t)*(uint8_t *)(v3 + 78) * 0.0625f;
    v5 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v6 = (float)(int32_t)(uint32_t)*(uint8_t *)(v3 + 79) * 0.0625f;
    v7 = a5;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v10 = (uint128_t)as_u32(v6 + v4);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
        v11 = (uint128_t)as_u32(as_f32((uint32_t)v8) * 0.5f);
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v12, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = v_fmax_x86_32x4(v9, v_fsub32x4(v8, v5));
        } else if ((v_fcmp_uge32x4(v12, v9) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v5 = v_fmax_x86_32x4(v5, v_fsub32x4(v8, v9));
        } else {
            v5 = v_fmax_x86_32x4(v5, v12);
            v9 = v_fmax_x86_32x4(v9, v12);
        }
    }
    v13 = v1 + v2;
    v14 = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(v13 + 50) << 4));
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v14), v5, *(uint128_u *)v13);
    *(uint128_t *)a4 = v_fmuladd32x4(v14, v9, *(uint128_u *)v13);
    return;
}
