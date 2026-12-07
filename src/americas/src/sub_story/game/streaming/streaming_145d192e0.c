#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d192e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145899a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"
#include "americas/src/sub_story/game/network/network_145d19450.h"

int8_t sub_145d192e0(struct s_145d192e0_0 *a1, uint32_t a2, struct s_1416149b0_1 *a3, struct s_145d19450_2 *a4)
{
    struct s_145d192e0_33 *v1;
    struct s_145d192e0_34 *v2;
    struct s_145d192e0_37 *v3;
    uint64_t v4, v6, v8;
    uint8_t v5;
    void *v7;
    uint8_t local_64[4];
    uint128_t local_48;

    v1 = (struct s_145d192e0_33 *)VCALL(a1, 20)(a1);
    if (v1 == NULL || a2 - 1 >= 2) {
        return 0;
    }
    sub_145899a70(local_64);
    v2 = (struct s_145d192e0_34 *)sub_145d19450(a1, a3, a4, local_64);
    if (v2->f0x0_64 == 0) {
        return 0;
    }
    if (v2->f0x8_64 == 0) {
        return 0;
    }
    if (a2 != 1) {
        v3 = (struct s_145d192e0_37 *)sub_145416470(*(uint64_u *)(a1->f0x8_64 + 16), v2);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x4dd307d3)   != 0) {
                sub_142ec0c50(local_64, a1->f0x8_64, v3, 0x8f86de4f);
                v4 = sub_144fc2ca0(*(uint32_u *)local_64);
                v5 = 1;
                if ((uint8_t)v4 == 0) {
                    return v5;
                }
            }
        }
    } else {
        v6 = sub_1451cada0(v1->f0x9c_32);
        if (v6 == 0) {
            return 0;
        }
        v7 = (void *)(v6 + 5136);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)local_64 = 24;
        local_48 = 0;
        v8 = sub_145bb2730(v7, v2, local_64, &local_48, 0, 1, 0);
        if (v8 != 0) {
            return 1;
        }
    }
    return 0;
}
