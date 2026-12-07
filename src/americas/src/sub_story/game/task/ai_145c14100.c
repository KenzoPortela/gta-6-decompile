#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c14100.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/network/network_141e031d0.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"

void sub_145c14100(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14926a9a0 + 12);
    if (*(uint32_u *)&g_147f00d88 * 1392 / 100 < v1) {
        sub_141e031d0(v1);
    }
    *(uint16_u *)&g_147f00d60 = 0;
    return;
}
