#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526e410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int32_t sub_14526e410(void *a1, struct s_14526e410_1 *a2)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5;
    void *v6, *v8;
    uint64_t v7;
    float v9;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_144dc3790(&local_18, &local_28);
    sub_144ee74d0(&local_38);
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = v_fsub32x4(local_38, local_28);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = (void *)(a2->f0x8_64 - 8);
        v7 = ((uint64_t)v1 << 3) - 8;
        for (;;) {
            v8 = v6 + 8;
            v9 = *(float_u *)v8;
            if (v9 * v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) break;
            if (v7 != 0) {
                v6 = v8;
                v7 = v7 - 8;
            } else {
                break;
            }
        }
        v2 = *(uint32_u *)(v6 + 12);
    }
    return v2 + *(uint32_u *)&g_14abbef40;
}
