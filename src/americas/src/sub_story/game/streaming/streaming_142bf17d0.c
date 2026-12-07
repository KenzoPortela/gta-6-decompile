#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf17d0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bf17d0(void)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)&g_147c1efcc;
    v2 = *(ptr_u *)&g_147c1efd0;
    if (v1 != 0) {
        memcpy(&g_147c1efd8, v2, (uint64_t)v1 << 3);
    }
    if (((v2 == NULL) | ((void *)v2 == &g_147c1efd8)) == 0) {
        sub_144d9c130(v2);
    }
    *(ptr_u *)&g_147c1efd0 = (void *)&g_147c1efd8;
    *(uint32_u *)&g_147c1efc8 = 1;
    return;
}
