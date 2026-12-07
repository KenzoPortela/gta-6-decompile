#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14031cb00.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"

int8_t sub_14031cb00(void *a1, struct s_14031cb00_1 *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = *(uint128_t *)(a1 + 128);
    v5 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a1 + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(a1 + 80), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)(a1 + 64), *(uint128_u *)(a1 + 112)))), a3, 0, 1, 2, 4);
    v6 = v_fmul32x4(v5, v5);
    v7 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v5, v4) ^ u128(0x8000000080000000, 0x8000000080000000), v_fsub32x4(v5, v4)), 0);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
