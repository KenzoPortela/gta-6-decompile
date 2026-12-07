#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"

float sub_1453b2fa0(struct s_1453b2fa0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14a94b910;
    a1->f0x2d0_32 = v1;
    if (__builtin_expect(!!(a1->f0x300_8 == 0), 0)) {
        a1->f0x300_8 = 1;
    }
    return as_f32(v1);
}
