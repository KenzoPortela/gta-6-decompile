#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecc6f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

float sub_145ecc6f0(float a1, struct s_145ecc6f0_1 *a2)
{
    uint128_t v1;

    v1 = pow((double)f32_max_x86(a1, 0.0f), a2->f0x8_64);
    return (float)(as_f64((uint64_t)v1) * a2->f0x0_f64);
}
