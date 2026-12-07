#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddce20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f00010.h"
#include "americas/src/sub_story/game/scene/scene_143f3d7b0.h"
#include "americas/src/sub_story/game/scene/scene_143f3d7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddce20(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3d7b0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149970de0, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_143f3d7e0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149970e70, local_20, 224);
    return;
}
