#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddcd60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f00430.h"
#include "americas/src/sub_story/game/scene/scene_143f3d950.h"
#include "americas/src/sub_story/game/scene/scene_143f3d980.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddcd60(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3d950);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149970750, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_143f3d980);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499707e0, local_20, 128);
    return;
}
