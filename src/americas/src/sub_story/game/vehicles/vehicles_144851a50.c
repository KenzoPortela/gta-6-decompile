#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144851a50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140198620.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/audio/audio_144851b50.h"

void sub_144851a50(struct s_144851a50_0 *a1, void *a2, void *a3)
{
    struct s_144851a50_32 *v1;
    uint128_t v2, v3;
    uint32_t v4, v5;
    void *v6;
    uint64_t v7;
    uint8_t local_68[96];

    v1 = (struct s_144851a50_32 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0xc4_8 & 2) == 0) {
        return;
    }
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    *(ptr_u *)&g_149e575f0 = a1;
    *(uint128_t *)local_68 = v_fadd32x4(v_fmin_x86_32x4(v3, v2), u128(0xbe800000be800000, 0xbe800000be800000));
    *(uint128_t *)&local_68[16] = v_fadd32x4(v_fmax_x86_32x4(v3, v2), u128(0x3e8000003e800000, 0x3e8000003e800000));
    *(uint128_t *)&local_68[32] = 0;
    *(uint64_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[88] = 0x400000000;
    v4 = a1->f0x14_32;
    if (v4 == 0) {
        v5 = 1;
    } else {
        v6 = (void *)a1->f0x18_64;
        v7 = 0;
        while (*(uint32_u *)(*(uint64_u *)(v6 + (v7 << 3)) + 8) != 2) {
            v7 = v7 + 1;
            if (v4 == v7) {
                v5 = 1;
                goto L_b8;
            }
        }
        v5 = 2;
    }
L_b8:
    sub_140637630(local_68, sub_144851b50, 0, 16, &g_14aad4060, v5, 1, 0, 2);
    return;
}
