#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d86b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e20.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

int32_t sub_1452d86b0(void *a1, struct s_1452d86b0_1 *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = *(uint32_u *)a3;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == -1) {
        return v2;
    }
    if (((uint8_t)v1 & 1) != 0) {
        if ((uint8_t)sub_142ec0fc0(a2->f0x40_32) != 0) {
            return v2;
        }
        v3 = *(uint32_u *)a3;
    } else {
        v3 = v1;
    }
    if ((v3 & 2) != 0) {
        v4 = VCALL(a1, 1)(a1);
        if ((uint8_t)sub_1404e2e40(a2, (uint32_t)v4) != 0) {
            return v2;
        }
        v3 = *(uint32_u *)a3;
    }
    if ((v3 & 4) != 0) {
        v5 = VCALL(a1, 1)(a1);
        if ((uint8_t)sub_1404e2e20(a2, (uint32_t)v5) != 0) {
            return v2;
        }
    }
    return 0;
}
