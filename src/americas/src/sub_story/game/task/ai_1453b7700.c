#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b7700.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_1453b7700(void *a1, void *a2, void *a3, struct s_1453b7700_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a4;
    v3 = a4->f0xc_32;
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a3), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)a2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = rcpps(v8);
    v10 = v_fcmp_une32x4(v8, v8 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)v1 = v_select32x4(v10, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v8, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v9, v_fneg32x4(v9)), v_fsub32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_shuffle32x4(v3, v3, 0, 0, 0, 0))), *(uint128_t *)v1);
    *(uint128_t *)a1 = v10;
    return;
}
