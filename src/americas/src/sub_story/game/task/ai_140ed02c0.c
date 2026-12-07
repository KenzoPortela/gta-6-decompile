#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed02c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140ed0370.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

float sub_140ed02c0(void *a1, struct s_140ed0370_0 *a2, int32_t a3)
{
    struct s_140ed02c0_32 *v1;
    void *v2;
    float v3;
    uint128_t v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (void *)(v1->f0x0_64 + (*(uint32_u *)(a1 + (int64_t)a3 * 24 + 160) & 0x1ffff) * v1->f0x8_32);
    if ((uint8_t)sub_140ed0370(a2, v2) != 0) {
        v3 = 0.5625f;
    } else {
        v3 = 1.0f;
    }
    local_48 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = v_fsub32x4(local_38, *(uint128_u *)((void *)a2 + 0x62e0));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) * v3;
}
