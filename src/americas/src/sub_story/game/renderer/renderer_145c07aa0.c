#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07aa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_141301640.h"
#include "americas/src/sub_story/game/network/network_141dfa490.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_145c07aa0(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint8_t local_28[16];

    if ((uint32_t)sub_141301640(a1, a2, 0x68155c83) != -1) {
        sub_141dfa490(a1, a2, local_28, 0x68155c83);
        v1 = *(uint64_u *)local_28;
        sub_144fc2180(0, *(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
        sub_1403c9020(local_28);
    }
    return;
}
