#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5b860.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5b960.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_140b5b860(struct s_140b5b8f0_1 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    float v6;
    uint128_t local_28;

    if ((uint8_t)sub_140b5b960(a1) == 0) {
        sub_140b5b8f0(&local_28, a1);
        v1 = local_28;
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))), v1), *(uint128_u *)a2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (v6 > 0.0f) {
            return f32_to_i32_trunc(f32_min_x86(200.0f, v6 * v6 * 300.0f));
        }
    }
    return 0;
}

void sub_140b5b8f0(void *a1, struct s_140b5b8f0_1 *a2)
{
    uint64_t local_40;
    uint128_t local_38;
    uint8_t local_28[16];

    if (sub_1450bb780(a2->f0x9c_32) == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        local_38 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_144e43940(&local_40, a2->f0x38_64);
        sub_1400e21d0(a1, local_40, local_28);
    }
    return;
}
