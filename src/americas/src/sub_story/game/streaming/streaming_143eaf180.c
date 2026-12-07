#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_143eaf180(void *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;

    *(uint32_u *)a1 = 0;
    *(uint32_u *)a2 = 0;
    v1 = *(uint32_u *)&g_14ab461cc;
    if (v1 >= 0) {
        *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (int64_t)v1 * 56);
    }
    v2 = *(uint32_u *)&g_14ab461b0;
    if (v2 != -1) {
        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)v2 * 56);
    }
    return;
}
