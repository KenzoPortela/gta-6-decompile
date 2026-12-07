#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142056cc0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

uint64_t sub_142056cc0(struct s_142056cc0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = (void *)a1 + 1952;
    v2 = sub_144de7c70(a1->f0x6e0_32);
    sub_1406d3790(v1, &local_14, a1->f0x890_64, v2);
    return sub_1404502a0(local_14);
}
