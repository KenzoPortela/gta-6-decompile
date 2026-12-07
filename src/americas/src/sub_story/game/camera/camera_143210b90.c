#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210b90.h"
#include "americas/src/sub_story/game/scene/scene_140737730.h"
#include "americas/src/sub_story/game/stats/stats_140d9c3a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145858130.h"

void sub_143210b90(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_148012940;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145858130(*(uint64_u *)&g_148012930, v1); return;
    }
    return;
}
