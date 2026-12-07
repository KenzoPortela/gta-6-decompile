#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142b7c090.h"

int8_t sub_142b7c090(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a1;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(uint128_t *)(a4 + 48);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v2), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v6, v6, 1, 3), v_fneg32x4(v5)));
    v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(a4 + 16)), 0, 0, 1, 2, 7);
    v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)(a4 + 32)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v3, v13) & v_fcmp_ole32x4(v13, v1)) & 7) != 0) {
        return 0;
    }
    v14 = v_fmuladd32x4(v_fadd32x4(v1, v3), u128(0xbf000000bf000000, 0xbf000000bf000000), v13);
    v15 = v_fmul32x4(v14, v14);
    return as_f32((uint32_t)v1) * as_f32((uint32_t)v1) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
}
