#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412309e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_141230a70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_1412309e0(struct s_1412309e0_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v5;
    float v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x7c_f32 > 0.0f) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            sub_141230a70(a1, &local_28);
            local_48 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_48, &local_38);
            v2 = v_fsub32x4(local_28, local_38);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = a1->f0x48_f32;
            v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            if (v4 * v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
                return 1;
            }
        }
    }
    return 0;
}
