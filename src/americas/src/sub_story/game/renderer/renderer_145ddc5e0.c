#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f02d70.h"
#include "americas/src/sub_story/game/scene/scene_143f3e990.h"
#include "americas/src/sub_story/game/scene/scene_143f3e9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc5e0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3e990);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996c5b0, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_143f3e9c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996c640, local_20, 192);
    return;
}
