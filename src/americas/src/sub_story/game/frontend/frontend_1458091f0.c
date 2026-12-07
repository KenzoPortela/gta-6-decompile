#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458091f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1458091f0(struct s_1458091f0_0 *a1)
{
    uint32_t v1;
    struct s_1458091f0_32 *v2;
    void *v3;
    uint128_t v4, v5, v6;
    struct s_1458091f0_33 *v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1458091f0_32 *)sub_144fa1860(v1);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0xe48_8 & 0x40) != 0), 0)) {
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 != NULL) {
            local_48 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_58, &local_38);
            v4 = v_fsub32x4(local_38, local_28);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            if (!(64.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
                v7 = (struct s_1458091f0_33 *)sub_144fa1860(v1);
                return (int8_t)v7->f0xe42_8 > -1;
            }
        }
    }
    return 0;
}
