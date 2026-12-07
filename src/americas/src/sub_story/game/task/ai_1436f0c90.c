#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f0c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/network/network_1436cdc20.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba580.h"

int8_t sub_1436f0c90(struct s_1436f0c90_0 *a1, void *a2)
{
    uint8_t v1, v3;
    uint16_t v2, v4;
    uint64_t v5, v6, v9;
    uint32_t v7;
    uint128_t v8, v10;
    uint8_t local_60[3];
    uint8_t local_5c[3];
    uint64_t local_58;
    uint64_t local_50;

    *(uint128_t *)a2 = 0;
    sub_1436cdc20(a1->f0xa4_32, a1->f0xa8_64, local_5c, 0x9d9c318b);
    sub_1436cdc20(a1->f0xa4_32, a1->f0xa8_64, local_60, 0x53069261);
    v1 = *(uint8_t *)&local_5c[2];
    v2 = *(uint16_u *)local_5c;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = *(uint8_t *)&local_60[2];
        v4 = *(uint16_u *)local_60;
        if (((v4 != 0) & (v3 != 0)) == 1) {
            v5 = sub_1454ba580(v2, v1);
            v6 = (int64_t)(int32_t)sub_1454ba580(v4, v3) << 2;
            sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_50, *(uint16_u *)(g_14ab7a320 + v6), *(uint8_t *)(g_14ab7a322 + v6));
            v7 = *(uint32_u *)&g_14a9b3f50;
            v8 = sub_14501bc80(sub_14501bc50(local_50), v7);
            v9 = (int64_t)(int32_t)v5 << 2;
            sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_58, *(uint16_u *)(g_14ab7a320 + v9), *(uint8_t *)(g_14ab7a322 + v9));
            v10 = sub_14501bc80(sub_14501bc50(local_58), v7);
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v10, v8, 0, 4, 2, 3), v10, 0, 1, 4, 4);
            return 1;
        }
    }
    return 0;
}
