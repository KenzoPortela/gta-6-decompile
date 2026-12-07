#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f04000.h"
#include "americas/src/sub_story/game/scene/scene_143f3f0e0.h"
#include "americas/src/sub_story/game/scene/scene_143f3f110.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc280(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3f0e0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996a828, local_20, 224);
    sub_1456eb0f0(local_20, a1, sub_143f3f110);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996a8b8, local_20, 16);
    return;
}
