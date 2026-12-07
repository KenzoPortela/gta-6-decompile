#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143806f30.h"
#include "americas/src/sub_story/game/peds/peds_145ef45f0.h"

float sub_143806f30(uint128_t a1)
{
    float v1, v2;

    v1 = as_f32((uint32_t)sub_145ef45f0(a1));
    if (!(v1 > 0.0f)) {
        v2 = 1.0f;
    } else if (!(1.0f > v1)) {
        v2 = 0.0f;
    } else {
        v2 = as_f32((uint32_t)as_u128(cosf(v1 * 1.5707964f)));
    }
    return 1.0f - v2;
}
