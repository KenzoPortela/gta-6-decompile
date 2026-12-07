#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddd240.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143efe960.h"
#include "americas/src/sub_story/game/scene/scene_143f3cec0.h"
#include "americas/src/sub_story/game/scene/scene_143f3cef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddd240(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3cec0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499731f8, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_143f3cef0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149973288, local_20, 240);
    return;
}
