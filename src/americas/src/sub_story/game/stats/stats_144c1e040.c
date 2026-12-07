#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144c1e040.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141759120.h"

int32_t sub_144c1e040(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_38[9];
    uint8_t local_28[9];

    sub_140091b50(local_28);
    sub_140091b50(local_38);
    if ((uint8_t)sub_1417592b0(local_28, a1) != 0) {
        if ((uint8_t)sub_1417592b0(local_38, a2) != 0) {
            v1 = sub_1407cc8f0(*(uint64_u *)local_28, *(uint8_t *)&local_28[8], *(uint64_u *)local_38, *(uint8_t *)&local_38[8]);
            return v1;
        }
    }
    return 0;
}
