#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421323a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_1421323a0(struct s_144db7a60_0 *a1, uint128_t a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3, v5, v6;
    bool v4;

    v1 = *(uint32_u *)(sub_144db7a60(a1) + 156);
    v2 = *(uint64_u *)(sub_144d9f7c0(v1) + 7856) + 1340;
    v3 = *(float_u *)v2;
    v4 = f32_unordered(v3, as_f32((uint32_t)a2));
    if (!f32_lessgreater(v3, as_f32((uint32_t)a2)) && !v4) {
        return;
    }
    v5 = v3 - as_f32((uint32_t)a2);
    v6 = *(float_u *)&g_14abbef4c * 0.017453292f * *(float_u *)&g_149fefa64;
    if (!(v6 >= f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5))) {
        if (!(v3 > as_f32((uint32_t)a2))) {
            a2 = (uint128_t)as_u32(v6 + v3);
        } else {
            a2 = (uint128_t)as_u32(v3 - v6);
        }
    }
    *(uint32_u *)v2 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + 3.1415927f), a2, insert128(a2, as_u32(as_f32((uint32_t)a2) + 6.2831855f), 0, 32)), insert128(a2, as_u32(as_f32((uint32_t)a2) + -6.2831855f), 0, 32));
    return;
}
