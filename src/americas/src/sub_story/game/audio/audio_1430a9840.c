#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430a9840.h"

void *sub_1430a9840(void *a1, uint64_t a2, void *a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;

    if (__builtin_expect(!!(((a2 == 0) | (a1 == NULL)) != 0), 0)) {
        v1 = NULL;
    } else {
        local_58 = *(uint128_t *)a3;
        VCALL(a1, 13)(a1, &local_48, &local_58);
        v2 = local_48;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = rsqrtps(v5);
        v7 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2), 0x3f800000);
        v8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), 0x3f800000));
        VCALL(a1, 18)(a1, &local_68, 0, 1.0f);
        v9 = local_68;
        VCALL(a1, 18)(a1, &local_78, 1);
        v10 = v_fsub32x4(local_78, v9);
        v1 = (void *)(f32_fma(as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)), f32_fma(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)), as_f32((uint32_t)v8) * as_f32((uint32_t)v10))) > 0.0f ? (uint64_t)a1 : a2);
    }
    return v1;
}
