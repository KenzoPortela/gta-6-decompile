#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c1990.h"

float sub_1455c1990(float a1)
{
    float v1;

    v1 = f32_fma(-0.5f, as_f32((uint32_t)as_u128(cosf(a1 * 3.1415927f))), 0.5f);
    return v1;
}
