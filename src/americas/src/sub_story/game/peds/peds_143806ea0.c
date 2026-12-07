#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143806ea0.h"

float sub_143806ea0(float a1)
{
    float v1;

    if (!(a1 > 0.0f)) {
        v1 = 1.0f;
    } else if (!(1.0f > a1)) {
        v1 = 0.0f;
    } else {
        v1 = as_f32((uint32_t)as_u128(cosf(a1 * 1.5707964f)));
    }
    return 1.0f - v1;
}
