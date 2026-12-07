#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d109f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceaa0.h"
#include "americas/src/sub_story/game/system/system_141d6e4c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_145d109f0(struct s_145d109f0_0 *a1, struct s_145d109f0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    float v5;
    uint32_t v6;
    uint64_t v7;
    uint128_t local_38;

    if (a2 == NULL) {
        return;
    }
    if (sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, a2, 0) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1419ceb70)(a1->f0x294_32, a1->f0x2c4_32,   &v1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        if ((uint8_t)sub_141408820(a1->f0x1d8_64) != 0) {
            v2 = v_fsub32x4(*(uint128_t *)a3, local_38);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            if (!(0.0f >= v5)) {
                if (v5 > as_f32((uint32_t)v1) * as_f32((uint32_t)v1)) {
                    return;
                }
            }
        }
    }
    sub_141d6e4c0(a1, 4);
    v6 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v6) != 0) {
        v7 = sub_144f3aef0(v6);
        if (v7 != 0) {
            sub_1414a6cf0(v7 + 1232, 76, *(uint32_u *)&g_14abbef40, 0, 0xffffffff);
        }
    }
    return;
}
