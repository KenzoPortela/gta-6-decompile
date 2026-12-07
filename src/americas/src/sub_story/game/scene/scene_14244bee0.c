#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244bee0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14244bee0(void *a1, int32_t a2, uint8_t a3)
{
    struct s_1451fcd90_0 *v1;
    uint128_t v2;
    struct s_1404a7680_0 *v3;
    uint32_t v4, v7, v8, v9, v12, v13;
    uint64_t v5, v6, v10, v11;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint8_t local_3e0[20];
    uint8_t local_3c8[890];
    uint8_t local_4e[30];

    if (*(uint64_u *)(a1 + ((int64_t)a2 << 8) + 64) == 0) {
        return;
    }
    *(uint64_u *)local_3e0 = 0;
    *(uint64_u *)&local_3e0[8] = 0xffffffff00000000;
    *(uint32_u *)&local_3e0[16] = 0;
    sub_14132ad80(local_3e0, 0x5ad3b960);
    v1 = *(ptr_u *)local_3e0;
    if (v1 == NULL) {
        return;
    }
    sub_1452b3070(local_3c8);
    *(uint8_t *)&local_4e[22] = 0;
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
    if (a3 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x9d8e5c19,   &v2);
        *(uint32_u *)&local_4e[18] = v2;
        *(uint8_t *)&local_4e[29] = *(uint8_t *)&local_4e[29] | 4;
    }
    v3 = (struct s_1404a7680_0 *)sub_144dd3120(*(uint32_u *)(*(uint64_u *)(a1 + ((int64_t)(1 - a2) << 8) + 64) + 156));
    if (v3 == NULL) {
        sub_144de1380(local_4e);
        return;
    }
    v4 = (uint32_t)sub_1451fcdb0(v1);
    if (v4 == 0) {
        local_3e8 = 0xffffffffffffffff;
    } else {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v1, v7);
            if (v8 < 0x862c455c) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0x862c455c) {
                    sub_145213f90(&local_3e8, v1, *(uint32_u *)&local_3e0[12], v7);
                    goto L_14244c009;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        local_3e8 = 0xffffffffffffffff;
    }
L_14244c009:
    sub_1404a75b0(v3, local_3e8, 0, local_3c8);
    v9 = (uint32_t)sub_1451fcdb0(v1);
    if (v9 == 0) {
        local_3f0 = 0xffffffffffffffff;
    } else {
        v10 = 0;
        v11 = v9 - 1;
        do {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = (uint32_t)sub_1451fcd90(v1, v12);
            if (v13 < 0x49f8572c) {
                v10 = v12 + 1;
            } else {
                if (v13 == 0x49f8572c) {
                    sub_145213f90(&local_3f0, v1, *(uint32_u *)&local_3e0[12], v12);
                    sub_1404a75b0(v3, local_3f0, 0, local_3c8);
                    sub_144de1380(local_4e);
                    return;
                }
                v11 = v12 - 1;
            }
        } while ((int32_t)v10 <= (int32_t)v11);
        local_3f0 = 0xffffffffffffffff;
    }
    sub_1404a75b0(v3, local_3f0, 0, local_3c8);
    sub_144de1380(local_4e);
    return;
}
