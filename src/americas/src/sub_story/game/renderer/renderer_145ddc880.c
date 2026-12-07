#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc880.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f01f00.h"
#include "americas/src/sub_story/game/scene/scene_143f3e3e0.h"
#include "americas/src/sub_story/game/scene/scene_143f3e410.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc880(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3e3e0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996dca8, local_20, 224);
    sub_1456eb0f0(local_20, a1, sub_143f3e410);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996dd38, local_20, 16);
    return;
}
