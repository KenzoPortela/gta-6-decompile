#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145724440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"

int8_t sub_145724440(struct s_145724440_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint128_t v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 1)   != 0) {
        return 0;
    }
    v1 = a1->f0xe8_32 & 0x380000;
    v2 = v1 != 0x180000;
    if (v1 == 0x180000 || a2 != 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 != NULL) {
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_58, &local_38);
        v4 = v_fsub32x4(local_28, local_38);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    return 1;
}
