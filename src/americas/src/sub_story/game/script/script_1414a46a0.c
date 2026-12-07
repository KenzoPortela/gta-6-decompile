#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a46a0.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/stats/stats_1418bea90.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"

void sub_1414a46a0(struct s_1414a46a0_0 *a1, uint128_t a2)
{
    a1->f0x4f4_32 = a2;
    sub_1414a46c0(a1->f0x8_64, a2); return;
}

void sub_1414a46c0(struct s_1414a46c0_0 *a1, float a2)
{
    uint128_t v1;

    if (__builtin_expect(!!(a1->f0x231_8 == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_143a176d0)(  &v1);
        sub_1418bea90(a1, insert128(v1, as_u32(as_f32((uint32_t)v1) + a2), 0, 32)); return;
    }
    return;
}
