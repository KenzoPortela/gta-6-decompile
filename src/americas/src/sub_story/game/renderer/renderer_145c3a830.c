#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a830.h"
#include "americas/src/sub_story/game/animation/animation_14036db30.h"
#include "americas/src/sub_story/game/task/ai_141e278a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c3a830(uint32_t a1)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(uint32_u *)&g_147c228ec;
    v3 = *(ptr_u *)&g_147c228f0;
    if (v2 != 0) {
        memcpy(v1, v3, (uint64_t)v2 << 3);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_147c228f0 = v1;
    *(uint32_u *)&g_147c228e8 = a1;
    return;
}
