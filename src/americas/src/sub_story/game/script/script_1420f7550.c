#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f7550.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"

void sub_1420f7550(void)
{
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12;
    uint32_t v2, v5, v8, v11;
    uint8_t local_48[40];

    v1 = 1;
    for (;;) {
        v2 = v1 + 1;
        sub_145373ee0(local_48, "STREAM_VEHICLE_%d", v1);
        v3 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e2ced0, (uint32_t)v3, 0xbcf03fc1, 0) != 0) {
            v1 = v2;
        } else {
            break;
        }
    }
    v4 = 1;
    for (;;) {
        v5 = v4 + 1;
        sub_145373ee0(local_48, "STREAM_VEHICLE_AIRCRAFT_%d", v4);
        v6 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e2ced0, (uint32_t)v6, 0x4538c3b2, 0) != 0) {
            v4 = v5;
        } else {
            break;
        }
    }
    v7 = 1;
    for (;;) {
        v8 = v7 + 1;
        sub_145373ee0(local_48, "STREAM_VEHICLE_HIGH_QUALITY_%d", v7);
        v9 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e2ced0, (uint32_t)v9, 0x7d27b1e8, 0) != 0) {
            v7 = v8;
        } else {
            break;
        }
    }
    v10 = 1;
    for (;;) {
        v11 = v10 + 1;
        sub_145373ee0(local_48, "STREAM_VEHICLE_CLATTER_%d", v10);
        v12 = sub_144fc21d0(local_48, 0);
        if ((uint8_t)sub_1454aaa40(&g_149e2ced0, (uint32_t)v12, 0x4866e845, 0) != 0) {
            v10 = v11;
        } else {
            break;
        }
    }
    sub_1457f9bc0(&g_149e2ced0, 0xdd245b9c, 0);
    return;
}
