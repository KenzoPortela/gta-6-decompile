#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1448fac60.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

void sub_1448fac60(struct s_1448fac60_0 *a1, struct s_1448fac60_1 *a2, struct s_1448fac60_2 *a3, float a4)
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = a2->f0x4_64;
    v2 = (uint128_t)as_u32(a4);
    a1->f0x4_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)a3->f0x4_64, v1), v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1);
    v3 = a2->f0x0_f32;
    v4 = a3->f0x0_f32 - v3;
    if (__builtin_expect(!!(as_f32(as_u32(v4) & 0x7fffffff) > 3.1415927f), 0)) {
        if (!(v4 > 0.0f)) {
            v4 = v4 + 6.2831855f;
        } else {
            v4 = v4 + -6.2831855f;
        }
    }
    a1->f0x0_f32 = f32_fma(v4, a4, v3);
    return;
}
