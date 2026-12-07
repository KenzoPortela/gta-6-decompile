#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0e90.h"

float sub_1425e0e90(float a1)
{
    uint32_t v1;

    if (!(1.0f > a1)) {
        v1 = 0x3f800000;
    } else {
        v1 = as_u32(1.0f - as_f32((uint32_t)as_u128(exp2f(a1 * -10.0f))));
    }
    return as_f32(v1);
}
