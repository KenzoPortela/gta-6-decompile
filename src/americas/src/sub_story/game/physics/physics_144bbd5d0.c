#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbd5d0.h"

void sub_144bbd5d0(void *a1, uint128_t a2, int32_t a3)
{
    void *v1, *v2;
    float v3, v4;

    v1 = a1 + (int64_t)a3 * 24;
    v2 = v1 + 392;
    v3 = *(float_u *)v2;
    v4 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(*(float_u *)(v1 + 396), as_f32((uint32_t)a2)))));
    if (v3 != v4) {
        *(float_u *)v2 = v4;
    }
    return;
}
