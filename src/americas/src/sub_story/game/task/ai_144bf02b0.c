#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bf02b0.h"
#include "americas/src/sub_story/game/scene/scene_141b72960.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144bf02b0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_14aa4e7b0 = (void *)&g_1466e5870;
    *(uint32_u *)&g_14aa4e80c = 0;
    v1 = *(uint64_u *)&g_14aa4e810;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14aa4e808 = 0;
    *(uint64_u *)&g_14aa4e810 = 0;
    *(uint32_u *)&g_14aa4e7fc = 0;
    v2 = *(uint64_u *)&g_14aa4e800;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14aa4e7f8 = 0;
    *(uint64_u *)&g_14aa4e800 = 0;
    return;
}
