#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bab4e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int8_t sub_141bab4e0(uint32_t a1, float a2)
{
    struct s_144e40a00_0 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_28;

    v1 = (struct s_144e40a00_0 *)sub_1450bb780(a1);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        sub_144e40a00(v1, &local_28);
        v3 = local_28;
        v4 = (uint128_t)as_u32(a2 * a2);
        v5 = v_fmul32x4(v3, v3);
        v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}
