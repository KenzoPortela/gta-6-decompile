#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e950.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14375e950(void)
{
    uint64_t v1;

    sub_140c99be0(&g_149098f90);
    v1 = *(uint64_u *)&g_149098f98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149098f98 = 0;
    return;
}
