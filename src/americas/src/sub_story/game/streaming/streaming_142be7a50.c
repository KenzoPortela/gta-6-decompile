#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142be7a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142be7a50(void)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = *(ptr_u *)&g_147c228e0;
    v2 = *(uint32_u *)&g_147c228dc;
    if (v2 != 0) {
        v3 = v1 + 32;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            *(uint32_u *)(v3 - 12) = 0;
            v5 = v3 - 8;
            v6 = *(ptr_u *)v5;
            if (v3 != v6 && v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 16) = 1;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_147c228e0;
    }
    *(uint32_u *)&g_147c228dc = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c228d8 = 0;
    *(uint64_u *)&g_147c228e0 = 0;
    return;
}
