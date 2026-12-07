#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14121ae70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_14121af70.h"

void sub_14121ae70(void *a1, uint64_t a2, struct s_14121ae70_2 *a3, uint128_t a4)
{
    void *v1, *v5;
    uint128_t v2, v3, v4;
    uint64_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        if ((a3->f0x64_8 & 8) != 0) {
            a4 = VCALL(a1, 21)(a1);
        }
    } else {
        v2 = *(uint128_t *)(v1 + 112);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        local_18 = v4;
        v5 = *(ptr_u *)a1;
        local_28 = (uint64_t)&local_18;
        a4 = VTCALL(v5, 20)(a1, v2, v4);
    }
    sub_14121af70(a4, a3);
    return;
}
