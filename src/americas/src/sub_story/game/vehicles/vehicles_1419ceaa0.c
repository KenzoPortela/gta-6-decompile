#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"

void sub_1419ceaa0(struct s_1419ceaa0_0 *a1, struct s_1419ceba0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    float v5;
    uint128_t local_38;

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
    if (a2 == NULL) {
        return;
    }
    if (sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, a2, 0) == 0) {
        return;
    }
    sub_1419ceba0(a1, a2, 16, 1);
    return;
}

void sub_1419ceb70(uint32_t a1, float a2)
{
    if (!(a2 >= 0.0f)) {
        (void)(sub_140698610(a1) == 0);
    }
    return;
}
