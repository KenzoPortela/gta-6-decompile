#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140549570.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

__regs_t sub_140549570(uint32_t a1)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6;
    uint128_t local_28;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, &local_28,   &v1);
        v3 = local_28;
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
        v2 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 0.05f), 0, 32);
    }
    return __regs(  (uint64_t)v1,   v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), u128(0x4090000040900000, 0x4090000040900000), insert128(0xc081999a, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v2)), -4.05f, 4.5f)), 0, 32)));
}
