#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc580.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f02f80.h"
#include "americas/src/sub_story/game/scene/scene_143f3ea60.h"
#include "americas/src/sub_story/game/scene/scene_143f3ea90.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc580(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3ea60);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996c268, local_20, 96);
    sub_1456eb0f0(local_20, a1, sub_143f3ea90);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996c2f8, local_20, 144);
    return;
}
