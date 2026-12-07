#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f4dfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"

int32_t sub_142f4dfa0(struct s_142f4dfa0_0 *a1, struct s_142f4dfa0_1 *a2, uint8_t a3, uint32_t a4)
{
    void *v1;
    uint128_t v2, v3, v5, v6;
    float v4;
    uint128_t local_38;
    uint128_t local_28;

    if (sub_1451ae730(a2, a2, a3, a4) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eacc20(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint32_t)sub_141021220(a2) - 3 < 2) {
        return 0;
    }
    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, &local_28);
    v1 = (void *)a1->f0x8_64;
    v2 = v_fsub32x4(*(uint128_t *)((void *)a1 + 16), local_28);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)v1;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (v4 == -1.0f || v4 > as_f32((uint32_t)v6)) {
        *(uint32_u *)v1 = v6;
        *(ptr_u *)a1->f0x0_64 = a2;
    }
    return 0;
}
