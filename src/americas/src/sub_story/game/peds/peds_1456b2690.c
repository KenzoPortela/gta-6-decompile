#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2690.h"

void sub_1456b2690(float a1, uint128_t a2)
{
    *(float_u *)&g_14766ace4 = a1;
    *(uint32_u *)&g_14766ace8 = (uint32_t)as_u128(exp2f(a2));
    return;
}
