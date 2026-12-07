#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442f3250.h"

float sub_1442f3250(float a1, float a2)
{
    uint128_t v1, v2;

    v1 = cosf(a1 - a2);
    v2 = sinf(a2 - a1);
    return atan2f(v2, v1);
}
