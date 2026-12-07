#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145242a90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t sub_145242a90(void *a1, void *a2, uint32_t a3, struct s_145242a90_3 *a4)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12, v13, v16, v17;
    uint32_t v7, v8, v14;
    bool v15;

    v1 = a3;
    v2 = a4->f0xc_32;
    v3 = *(uint128_t *)(a2 + (v1 << 4) - 16);
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v2, v2, 0, 0, 0, 0));
    v7 = (v_fcmp_ugt32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    v8 = 0;
    do {
        v9 = *(uint128_t *)a2;
        v10 = a4->f0xc_32;
        v11 = v_shuffle32x4(v_fmul32x4(v9, *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        v14 = movemask32x4(v_fcmp_ugt32x4(0, v13));
        v15 = v14 == 0;
        if (__builtin_expect(!!((int32_t)v8 <= 31 && v7 != v15), 0)) {
            v16 = v_fsub32x4(v13, v6);
            v17 = rcpps(v16);
            *(uint128_t *)(a1 + ((int64_t)(int32_t)v8 << 4)) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17), v_fmuladd32x4(v_fneg32x4(v9), v6, v_fmul32x4(v13, v3)));
            v8 = v8 + 1;
        }
        if ((uint8_t)v14 != 0) goto continue_b6;
        if ((int32_t)v8 <= 31) {
            *(uint128_t *)(a1 + ((int64_t)(int32_t)v8 << 4)) = v9;
            v8 = v8 + 1;
        }
    continue_b6:
        v3 = v9;
        a2 = a2 + 16;
        v6 = v13;
        v7 = v15;
        v1 = v1 - 1;
    } while (v1 != 0);
    return v8;
}
