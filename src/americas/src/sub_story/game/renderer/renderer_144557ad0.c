#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144557ad0.h"

float sub_144557ad0(struct s_144557ad0_0 *a1)
{
    uint128_t v1, v2, v3;

    v1 = a1->f0x8c_64;
    v2 = v_fmul32x4((uint128_t)a1->f0xb0_64, v1);
    v3 = v_fmul32x4((uint128_t)a1->f0xc0_64, v1);
    return f32_fma(f32_round_floor(as_f32((uint32_t)v3) + 0.5f + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3)) + a1->f0xcc_f32), a1->f0xe4_f32, f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7))) + a1->f0xbc_f32, a1->f0xe0_f32, a1->f0xec_f32));
}
