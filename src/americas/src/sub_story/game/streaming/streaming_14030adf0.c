#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14030adf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

__regs_t sub_14030adf0(void)
{
    struct s_14030adf0_32 *v1;
    uint128_t v2, v3, v4, v5;
    float v6, v7;
    uint128_t local_28;

    v1 = (struct s_14030adf0_32 *)sub_144f96b80();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v1 = (struct s_14030adf0_32 *)sub_1450bb780(v1->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(v1, &local_28,   &v1);
            v3 = local_28;
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = as_f32(rsqrtss(as_u32(v6)));
            v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
        }
    }
    return __regs(  (uint64_t)v1,   v2);
}
