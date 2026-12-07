#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143807050.h"

float sub_143807050(float a1)
{
    uint32_t v1;

    if (!(a1 > 0.0f) || !(1.0f > a1)) {
        v1 = 0;
    } else {
        v1 = as_u32(f32_fma(-as_f32((uint32_t)as_u128(cosf(a1 * 6.2831855f))), 0.5f, 0.5f));
    }
    return as_f32(v1);
}
