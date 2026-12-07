#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ee18f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

float sub_140ee18f0(struct s_140ee1930_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v2;

    v1 = as_f32(a5);
    v2 = as_f32((uint32_t)(a4 ^ u128(0x8000000080000000, 0x8000000080000000))) * v1 * as_f32((uint32_t)sub_140ee1930(a1, a2, a3));
    return v2;
}

float sub_140ee1930(struct s_140ee1930_0 *a1, float a2, float a3)
{
    float v1, v3;
    uint128_t v2;

    v1 = f32_fma(a2, f32_fma(f32_min_x86(1.0f, as_f32(as_u32(a1->f0x1280_f32 / a1->f0x11b8_f32) & 0x7fffffff)), 0.85f, -0.7f), a2);
    v2 = sub_14518e0c0(a1);
    v3 = v1 / (as_f32((uint32_t)as_u128(cosf(sub_14513a160(a1)))) * as_f32((uint32_t)v2));
    return as_f32((uint32_t)(~insert128(0x3f59999a, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32))) * a3;
}
