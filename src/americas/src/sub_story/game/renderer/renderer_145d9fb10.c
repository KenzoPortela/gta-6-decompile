#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb10.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145d9fb10(void)
{
    uint32_t v1;
    struct s_140869270_0 *v2;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbeef0 + 32) + 1352);
    v2 = (struct s_140869270_0 *)sub_144f97130(96);
    if (v2 != NULL) {
        sub_140869270(v2, (v1 + 3) & 0xfffffffc, 0, 0);
    }
    *(ptr_u *)&g_1492dce40 = v2;
    return;
}
