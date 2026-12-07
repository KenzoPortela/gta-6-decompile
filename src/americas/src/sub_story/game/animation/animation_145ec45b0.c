#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ec45b0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/streaming/streaming_142be5050.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf17d0.h"

void sub_145ec45b0(void)
{
    uint32_t v1, v2;
    void *v3, *v5;
    uint64_t v4;

    if (*(uint32_u *)&g_147c1efcc != 0) {
        *(uint32_u *)&g_147c1efcc = 1;
        return;
    }
    if (*(uint32_u *)&g_147c1efc8 == 0) {
        ((void (*)(FD_ANYARGS))sub_142bf17d0)(0);
        v1 = *(uint32_u *)&g_147c1efcc;
        if (v1 == 1) {
            *(uint32_u *)&g_147c1efcc = 1;
            return;
        }
        v2 = v1;
    } else {
        v2 = 0;
    }
    v3 = *(ptr_u *)&g_147c1efd0;
    v4 = (uint64_t)v2 << 3;
    do {
        v5 = v3 + v4;
        if (v5 != NULL) {
            *(uint64_u *)v5 = 0xfffcffff00000000;
        }
        v4 = v4 + 8;
    } while (v4 != 8);
    *(uint32_u *)&g_147c1efcc = 1;
    return;
}
