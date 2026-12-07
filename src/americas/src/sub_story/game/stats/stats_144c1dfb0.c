#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144c1dfb0.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"

int32_t sub_144c1dfb0(uint64_t a1)
{
    uint32_t v1;
    uint8_t local_20[16];

    sub_140091b50(local_20);
    if ((uint8_t)sub_1417592b0(local_20, a1) == 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_14220f7f0(local_20);
    }
    return v1;
}
