#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ac7a0.h"
#include "americas/src/sub_story/game/task/ai_1409ac800.h"

void sub_1409ac7a0(struct s_1409ac7a0_0 *a1)
{
    uint128_t v1;
    float v2, v3, v4;

    v1 = sub_1409ac800(a1);
    v2 = *(float_u *)&g_14a951a48;
    if (v2 * v2 >= as_f32((uint32_t)v1) && (v3 = *(float_u *)&g_14a951a4c, as_f32((uint32_t)v1) > v3 * v3)) {
        a1->f0xda_8 = 1;
    }
    v4 = *(float_u *)&g_14a951a44;
    if (v4 * v4 >= as_f32((uint32_t)v1)) {
        a1->f0xd9_8 = 1;
    }
    return;
}
