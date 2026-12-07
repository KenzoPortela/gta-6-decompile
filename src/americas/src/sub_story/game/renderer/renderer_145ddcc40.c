#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddcc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f00a60.h"
#include "americas/src/sub_story/game/scene/scene_143f3dbc0.h"
#include "americas/src/sub_story/game/scene/scene_143f3dbf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddcc40(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3dbc0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996fd78, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_143f3dbf0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996fe08, local_20, 240);
    return;
}
