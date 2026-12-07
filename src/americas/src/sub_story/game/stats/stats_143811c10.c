#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143811c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/peds/peds_1438072f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143811c10(void)
{
    uint64_t v1, v2;

    sub_143807b30();
    v1 = *(uint64_u *)&g_148fe6890;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fe6890 = 0;
    *(uint32_u *)&g_148fe6888 = 0;
    sub_143807800();
    v2 = *(uint64_u *)&g_148fe68a0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148fe68a0 = 0;
    *(uint32_u *)&g_148fe6898 = 0;
    return;
}
