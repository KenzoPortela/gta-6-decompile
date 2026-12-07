#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201a0a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_14201a0a0(uint32_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    struct s_14201a0a0_32 *v6;
    uint128_t local_48;
    uint128_t local_38;

    if (!((a3 >> 20) & 1)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_48, &local_38);
    v3 = v_fsub32x4(local_38, v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (144.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v6 = (struct s_14201a0a0_32 *)sub_144fab120(a1);
        if (v6 != NULL && v6->f0xec_32 != 1) {
            return 1;
        }
    }
    return 0;
}
