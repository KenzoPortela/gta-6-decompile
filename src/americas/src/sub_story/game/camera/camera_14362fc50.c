#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362fc50.h"
#include "americas/src/sub_story/game/stats/stats_14112f200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14362fc50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148efb5f4 = 0;
    v1 = *(uint64_u *)&g_148efb5f8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148efb600)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148efb5f0 = 4;
    *(uint64_u *)&g_148efb5f8 = 0;
    return;
}
