#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140165b70.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"

void sub_140165b70(uint128_t a1, void *a2, void *a3)
{
    float v1, v2;

    v1 = as_f32((uint32_t)sub_144d9ff70(&g_149e2ecc0, a1));
    v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    *(uint32_u *)a3 = f32_to_i64_trunc(as_f32((uint32_t)sub_144d9ff70(&g_149e2ecf8, a1)));
    return;
}
