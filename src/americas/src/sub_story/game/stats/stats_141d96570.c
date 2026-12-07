#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d96570.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141921000.h"
#include "americas/src/sub_story/game/stats/stats_14194cf40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_145cb83d0.h"

int32_t sub_141d96570(uint32_t a1, void *a2)
{
    uint32_t v1;
    uint64_t local_18;

    sub_140004b40(&g_1498c0e70);
    local_18 = 0;
    if ((uint8_t)sub_141921000(a1, &local_18) != 0) {
        v1 = (uint32_t)sub_145cb83d0(local_18, a2);
    } else {
        v1 = 0;
    }
    sub_144d9dab0(&g_1498c0e70);
    return v1;
}
