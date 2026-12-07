#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_144c1f5c0(void *a1, void *a2, uint128_t a3, struct s_144c1f5c0_3 *a4)
{
    uint128_t v1, v2;
    float v3, v4;

    v1 = *(uint128_t *)a4;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v2 = cosf(a3);
    v3 = a4->f0x4_f32;
    v4 = as_f32((uint32_t)as_u128(sinf(a3)));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v2), as_f32((uint32_t)v1), -(v3 * v4))), 4, 5, 2, 3), insert128(v1, as_u32(f32_fma(v3, as_f32((uint32_t)v2), as_f32((uint32_t)v1) * v4)), 0, 32), 0, 4, 2, 3), *(uint128_u *)a1);
    return;
}
