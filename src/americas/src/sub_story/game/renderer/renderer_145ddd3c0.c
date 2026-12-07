#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddd3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143efe120.h"
#include "americas/src/sub_story/game/scene/scene_143f3cb80.h"
#include "americas/src/sub_story/game/scene/scene_143f3cbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddd3c0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3cb80);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149973f18, local_20, 128);
    sub_1456eb0f0(local_20, a1, sub_143f3cbb0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149973fa8, local_20, 176);
    return;
}
