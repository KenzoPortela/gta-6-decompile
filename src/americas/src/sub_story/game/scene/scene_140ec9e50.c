#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ec9e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

uint64_t sub_140ec9e50(struct s_140ec9e50_0 *a1, uint8_t a2)
{
    struct s_1451b12d0_0 *v1;
    uint128_t v2, v3, v4, v7;
    float v5, v6;
    uint64_t v8;
    uint128_t local_48;

    v1 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_1451b12d0_0 *)sub_1451b12d0(v1);
        if (v1 != NULL) {
            sub_144fe3470(&local_48, a1, a2);
            v2 = local_48;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
            v8 = sub_14515d8c0(a1);
            v1 = (struct s_1451b12d0_0 *)((uint64_t)(sub_1451afee0(v1, v7, 0.0, (uint8_t)v8)).reg[0]);
        }
    }
    return (uint64_t)v1;
}
