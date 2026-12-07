#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f039d0.h"
#include "americas/src/sub_story/game/scene/scene_143f3ee70.h"
#include "americas/src/sub_story/game/scene/scene_143f3eea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc3a0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3ee70);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996b200, local_20, 112);
    sub_1456eb0f0(local_20, a1, sub_143f3eea0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996b290, local_20, 160);
    return;
}
