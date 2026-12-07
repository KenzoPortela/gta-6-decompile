#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f872d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_141f872d0(struct s_141f872d0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v6;
    int32_t v2, v7;
    uint128_t v5, v9;
    void *v8;
    uint8_t local_63[27];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0xf8_32;
    if (v1 != 5) {
        v2 = v1;
    } else {
        a1->f0xf8_32 = 4;
        v3 = a1->f0xf4_32;
        a1->f0xf4_32 = v3 != 4 ? v3 + 1 : 0;
        v2 = 4;
    }
    v4 = *(uint32_u *)&g_14abbef40;
    *(uint128_u *)&local_63[11] = *(uint128_u *)a2;
    if (a3 == NULL) {
        v5 = *(uint128_t *)a2;
    } else {
        local_48 = *(uint128_t *)(a3 + 112);
        sub_144dc3790(&local_48, &local_38);
        v5 = local_38;
    }
    if (v2 <= 4) {
        v6 = a1->f0xf0_32;
        v7 = v6 != 4 ? v6 + 1 : 0;
        v8 = (void *)a1 + (int64_t)v7 * 48;
        *(uint32_u *)v8 = v4;
        *(uint8_t *)(v8 + 4) = 0;
        v9 = *(uint128_u *)&local_63[11];
        *(uint128_u *)(v8 + 5) = *(uint128_u *)local_63;
        *(uint128_u *)(v8 + 16) = v9;
        *(uint128_t *)(v8 + 32) = v5;
        a1->f0xf0_32 = v7;
        a1->f0xf8_32 = v2 + 1;
    }
    return;
}
