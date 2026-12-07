#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8da40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/stats/stats_14026a640.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/camera/camera_14262c660.h"

void sub_141a8da40(uint64_t a1, struct s_141a8da40_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141a8da50(a2->f0x0_32, a2->f0x4_32); return;
}

void sub_141a8da50(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(uint64_u *)&g_1499aa6b8;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_140005970((v1 & 0xffffffffffffff00) | *(uint8_t *)(sub_1403744e0(v1) + 233)) == 0) {
        return;
    }
    if (((a1 != 7) & *(uint8_t *)&g_1476cf3b8) != 1) {
        return;
    }
    if (a2 == 0x3db484e) {
        v2 = 0x24fbbfb7;
    } else if (a2 == 0x2451f726) {
        v2 = 0x5b903233;
    } else {
        if (a2 != 0x69e0b8df) {
            return;
        }
        v2 = 0x91da23f4;
    }
    local_18 = v2;
    local_20 = (uint32_t)sub_14262c660(a1);
    sub_14026a640(0x31f2a56b, 0, &local_18, &local_20);
    return;
}
