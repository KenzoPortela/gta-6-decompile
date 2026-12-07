#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d7a670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141d7a670(void *a1, float a2, uint32_t a3)
{
    uint64_t v1, v3, v7, v8, v11;
    uint32_t v2;
    struct s_141d7a670_34 *v4;
    struct s_141d7a670_35 *v5;
    uint16_t v6, v9;
    struct s_14049fe10_0 *v10;
    uint64_t local_288;
    uint8_t local_280[20];
    uint8_t local_268[104];

    sub_144fd9dd0(&local_288, sub_14023cb90());
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = *(uint128_t *)a1;
    *(float_u *)&local_268[48] = a2;
    *(uint32_u *)&local_268[52] = !(0.0f >= a2);
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76d88;
    *(uint64_u *)&local_280[8] = 0;
    *(uint32_u *)&local_280[16] = 0;
    *(ptr_u *)local_280 = (void *)&g_1466630b0;
    *(uint64_u *)&local_268[88] = 0x20000006d;
    *(uint128_t *)&local_268[64] = 0;
    *(uint64_u *)&local_268[80] = 0;
    *(uint32_u *)&local_268[60] = 64;
    *(uint64_u *)&local_268[96] = v1;
    sub_145024b40(local_268, local_280);
    if (*(uint16_u *)&local_280[16] == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&local_280[8] + (v3 << 3));
            if (v4 == NULL) goto continue_b10;
            v5 = (struct s_141d7a670_35 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 6);
            v6 = v5->f0x18_16;
            if (v6 == 0) goto continue_b10;
            v7 = 72;
            v8 = 0;
            v9 = v6;
            do {
                v10 = (struct s_14049fe10_0 *)sub_1400bf900(*(uint32_u *)(v5->f0x10_64 + v7));
                if (v10 == NULL) goto continue_b9;
                if ((uint8_t)sub_14049fe10(v10, a3, 0, 0) != 0) {
                    v2 = v4->f0x14_32;
                    goto L_b13;
                }
                v9 = v5->f0x18_16;
            continue_b9:
                v8 = v8 + 1;
                v7 = v7 + 96;
            } while (v8 < v9);
        continue_b10:
            v3 = v3 + 1;
        } while (v3 < *(uint16_u *)&local_280[16]);
        v2 = 0;
    }
L_b13:
    if (*(uint16_u *)&local_280[18] != 0) {
        v11 = *(uint64_u *)&local_280[8];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    sub_144fd9d80(local_288);
    return v2;
}
