#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142788440.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"

int8_t sub_142788440(uint32_t a1)
{
    struct s_144e40a00_0 *v1;
    uint8_t v2;
    float v3;
    uint128_t v4, v5, v6;
    uint128_t local_28;

    v1 = (struct s_144e40a00_0 *)sub_144dd11e0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = 0.01f / *(float_u *)&g_14a958364;
        sub_144e40a00(v1, &local_28);
        v4 = local_28;
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > v3 * v3;
    }
    return v2;
}
