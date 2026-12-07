#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc400.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f037c0.h"
#include "americas/src/sub_story/game/scene/scene_143f3eda0.h"
#include "americas/src/sub_story/game/scene/scene_143f3edd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc400(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3eda0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996b548, local_20, 160);
    sub_1456eb0f0(local_20, a1, sub_143f3edd0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996b5d8, local_20, 208);
    return;
}
