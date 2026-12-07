#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cbc10.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"

void sub_1413cbc10(struct s_1413cbc10_0 *a1, uint8_t a2)
{
    sub_1413cbc80(a1, 64, a2);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_1413cbc80(a1, 128, (uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)a1->f0xa0_32, 0) | (uint32_t)v_fcmp_une32x4((uint128_t)a1->f0xa4_32, 0)) & 1); return;
    }
    return;
}

void sub_1413cbc80(struct s_1413cbc80_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a3 == 0) {
        a1->f0xcc_32 = a1->f0xcc_32 & ~a2;
        return;
    }
    a1->f0xcc_32 = a1->f0xcc_32 | a2;
    return;
}
