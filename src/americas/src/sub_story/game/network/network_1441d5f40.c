#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441d5f40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/camera/camera_140b2df40.h"
#include "americas/src/sub_story/game/camera/camera_140b2e088.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf0d3.h"
#include "americas/src/sub_story/game/stats/stats_141994070.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_1441d5f40(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v7;
    int32_t v6;
    uint32_t v8;
    uint64_t local_22e0;
    uint32_t local_22d8;
    uint8_t local_20d8[8340];

    __chkstk();
    sub_140b2e028(local_20d8, 0);
    local_22d8 = 0;
    sub_140b2e088(a1, &local_22d8, local_20d8, a2);
    if (*(uint32_u *)&local_20d8[8336] > 1) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4780;
        v2 = 1;
        v3 = 590;
        v4 = 0x7d4e7362;
    } else {
        v5 = a5;
        v6 = (uint32_t)sub_14216ccad(a3, a4, &local_22e0, local_20d8);
        v7 = sub_142166cba(&local_22d8, v5, 20, 0x7d03f131);
        if (v6 < 0) {
            v1 = (struct s_1457d1ec0_0 *)&g_146cb4780;
            v2 = 1;
            v3 = 601;
            v4 = 0x19384c90;
        } else {
            if ((uint32_t)v6 == (uint32_t)v7) {
                v8 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)memcmp(local_22e0, &local_22d8, (uint32_t)v6) == 0);
                sub_140daf0d3(local_20d8);
                return v8;
            }
            v1 = (struct s_1457d1ec0_0 *)&g_146cb4780;
            v2 = 1;
            v3 = 602;
            v4 = 0x37380791;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    v8 = 0;
    sub_140daf0d3(local_20d8);
    return v8;
}
