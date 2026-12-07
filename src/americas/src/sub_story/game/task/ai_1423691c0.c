#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423691c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_1423691c0(struct s_1402eb370_0 *a1)
{
    struct s_140f4bc40_0 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140f4bc40_0 *)sub_1402eb370(a1, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_48 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(local_38, *(uint128_u *)((void *)v1 + 0x2ad0));
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_140f4bc40)(v1,   &v6);
        v2 = as_f32((uint32_t)v6) * as_f32((uint32_t)v6) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v2;
}
