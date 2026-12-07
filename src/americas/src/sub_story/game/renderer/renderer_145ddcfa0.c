#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddcfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143eff7d0.h"
#include "americas/src/sub_story/game/scene/scene_143f3d470.h"
#include "americas/src/sub_story/game/scene/scene_143f3d4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddcfa0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3d470);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149971b00, local_20, 112);
    sub_1456eb0f0(local_20, a1, sub_143f3d4a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149971b90, local_20, 160);
    return;
}
