#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142084fa0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

float sub_142084fa0(struct s_140350210_0 *a1)
{
    uint128_t v1, v3;
    struct s_142084fa0_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_142084fa0_32 *)sub_140350200(a1, 0);
        v3 = atan2f(v2->f0x44_32, v2->f0x54_32);
        v1 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32), insert128(v3, as_u32(as_f32((uint32_t)v3) + 6.2831855f), 0, 32), v3);
        if (as_f32((uint32_t)v1) > 6.2831855f) {
            v1 = insert128(v1, as_u32(as_f32((uint32_t)v1) + -6.2831855f), 0, 32);
        }
    }
    return as_f32((uint32_t)v1);
}
