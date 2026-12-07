#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402380c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"

void sub_1402380c0(struct s_1402b4400_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_18[18];

    v1 = *(uint32_u *)a2;
    v2 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(v_ashr32x4(v_shlv32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0xa, 0x15)), 21), v_ashr32x4(*(uint128_t *)a2, 22), 0, 2, 4, 4)), u128(0x3b004020, 0x3a8020083a802008));
    v3 = (uint32_t)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 112), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 96), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80)))), *(uint128_u *)&g_146d82770), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), u128(0x3f6666663f666666, 0x3f6666663f666666)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint64_u *)local_18 = 0;
        *(uint64_u *)&local_18[8] = 0xffffffff00000000;
        *(uint16_u *)&local_18[16] = 12;
        sub_1402b4400(a1, local_18);
    }
    return;
}
