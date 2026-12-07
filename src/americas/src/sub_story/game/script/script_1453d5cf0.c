#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d5cf0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_14521fe90.h"

void sub_1453d5cf0(struct s_1453d5cf0_0 *a1, float a2)
{
    float v1;
    bool v2, v4;
    struct s_1453d5cf0_32 *v3;
    uint64_t v5;
    void *v6;

    v1 = a2 - a1->f0x4a0_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        return;
    }
    v3 = (struct s_1453d5cf0_32 *)a1->f0x8_64;
    if (v3 == NULL || v3->f0x5_8 == 0) {
        v4 = (uint32_t)sub_144e2b880(a1, 1) != -1;
        v5 = sub_14521fe90(a1, v4);
        v6 = (void *)(v5 + 48);
        *(uint128_t *)v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)), *(uint128_t *)(v5 + 32), *(uint128_u *)v6);
    }
    a1->f0x4a0_f32 = a2;
    return;
}
