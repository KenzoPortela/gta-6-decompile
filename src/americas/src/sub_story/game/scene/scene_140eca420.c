#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140eca420.h"
#include "americas/src/sub_story/game/scene/scene_140eca4c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

void sub_140eca420(void *a1, uint8_t a2)
{
    uint32_t v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_149e25690;
    if (v1 != 0) {
        if ((uint8_t)sub_144f982f0(v1) != 0) {
            return;
        }
    }
    sub_144f93c50(&local_28);
    if (a2 == 0) {
        v2 = *(float_u *)&g_14926a9d8;
        v3 = v_fsub32x4(local_28, *(uint128_u *)a1);
        v4 = (uint128_t)as_u32(v2 * v2);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return;
        }
    }
    if (sub_140eca4c0() != 0) {
        *(uint8_t *)&g_149e256eb = 1;
        *(uint128_t *)&g_149e256b0 = *(uint128_t *)a1;
        *(uint8_t *)&g_149e256ea = a2;
    }
    return;
}
