#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438070a0.h"

float sub_1438070a0(float a1)
{
    float v1;

    if (!(a1 > 0.0f)) {
        v1 = 0.5f;
    } else if (!(1.0f > a1)) {
        v1 = -0.5f;
    } else {
        v1 = as_f32((uint32_t)as_u128(cosf(a1 * 3.1415927f))) * 0.5f;
    }
    return 0.5f - v1;
}
