#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddd120.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143efef90.h"
#include "americas/src/sub_story/game/scene/scene_143f3d130.h"
#include "americas/src/sub_story/game/scene/scene_143f3d160.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddd120(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3d130);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149972820, local_20, 48);
    sub_1456eb0f0(local_20, a1, sub_143f3d160);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499728b0, local_20, 96);
    return;
}
