#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f70e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/scene/scene_1418f7170.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa80.h"

float sub_1418f70e0(struct s_1418f70e0_0 *a1, float a2, float a3, uint128_t a4)
{
    float v1;
    struct s_1418f70e0_32 *v2;
    uint32_t v3;
    uint128_t v4;

    v1 = f32_max_x86(0.0f, a2 - a3);
    v2 = (struct s_1418f70e0_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = as_u32(v1);
    } else {
        if (0.0f > as_f32((uint32_t)a4)) {
            ((struct s_144e3fa80_16 * (*)(FD_ANYARGS))sub_144e3fa80)(v2->f0x20_64,   &a4);
        }
        ((__regs_t (*)(FD_ANYARGS))sub_1418f7170)(a1, f32_max_x86(0.0f, as_f32((uint32_t)a4) - v1),   &v4);
        v3 = as_u32(as_f32((uint32_t)a4) - as_f32((uint32_t)v4));
    }
    return as_f32(v3);
}
