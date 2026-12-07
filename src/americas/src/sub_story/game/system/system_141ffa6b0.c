#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ffa6b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/task/ai_14040cd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/system/system_140b09d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb100.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffa640.h"
#include "americas/src/sub_story/game/network/network_14522eca0.h"

void sub_141ffa6b0(struct s_140fbb100_0 *a1)
{
    uint32_t v1, v2, v3, v6, v9, v10;
    uint64_t v4, v5, v7, v11;
    uint8_t v8;
    uint32_t local_64;
    uint8_t local_60[17];

    if ((uint8_t)sub_14522f190(*(uint16_u *)&g_14a1e8a20) == 0) {
        return;
    }
    if ((uint8_t)sub_140b09f20() != 0) {
        if ((uint8_t)sub_14040cd10(0) == 0) {
            return;
        }
        v1 = *(uint32_u *)&g_14928ef98;
        if ((int32_t)v1 >= 1) {
            v2 = *(uint32_u *)&g_14a1e8abc;
            if (v2 <= 5 && v2 + *(uint32_u *)&g_14928efa8 <= v1) goto L_141ffa727;
            return;
        }
    }
    if (*(uint32_u *)&g_14a1e8abc >= 6) {
        return;
    }
L_141ffa727:
    v3 = *(uint32_u *)&g_14a1e8a34;
    if (v3 == 0) {
        return;
    }
    v4 = 16;
    v5 = 0;
    v6 = v3;
    do {
        v7 = *(uint64_u *)&g_14a1e8a38 + v4;
        v8 = *(uint8_t *)v7;
        if (v8 == 0) goto continue_b13;
        v9 = *(uint32_u *)(v7 - 16);
        local_64 = v9;
        sub_140fbb100(a1, local_60, &local_64);
        if (*(uint8_t *)&local_60[16] == 1) {
            v10 = *(uint32_u *)&local_60[12];
            v11 = (uint64_t)(v10 >> 4) * 144 + *(uint64_u *)local_60 + ((uint64_t)(v10 & 0xf) << 3);
            *(uint32_u *)(v11 + 16) = v9;
            *(float_u *)(v11 + 20) = (float)(int32_t)(uint32_t)v8 * 0.01f;
        }
        v6 = *(uint32_u *)&g_14a1e8a34;
    continue_b13:
        v5 = v5 + 1;
        v4 = v4 + 24;
    } while (v5 < v6);
    return;
}
