#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1437ac5e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"

int8_t sub_1437ac5e0(uint32_t a1)
{
    struct s_1437ac5e0_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_144fe4920_0 *v4;
    uint128_t v5, v7, v8;
    uint8_t v6;
    uint128_t local_28;

    v1 = (struct s_1437ac5e0_32 *)sub_144eda700(a1);
    if (v1 != NULL) {
        v2 = v1->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v1, (uint32_t)v2) != 0 && *(uint8_t *)&g_14a4a012a == 0) {
            v3 = (int64_t)v2 * 1744;
            if (*(int8_t *)((void *)v1 + v3 + 0xfafd) < 0) {
                return 1;
            }
            return 0;
        }
    }
    v4 = (struct s_144fe4920_0 *)sub_144e63d10(a1);
    if (v4 == NULL) {
        return 0;
    }
    sub_144fe4920(v4, &local_28);
    v5 = local_28;
    v6 = 1;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > *(float_u *)&g_14a4a0170)) {
        return 0;
    }
    return v6;
}
