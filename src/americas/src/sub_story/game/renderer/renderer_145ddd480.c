#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddd480.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143efdcc0.h"
#include "americas/src/sub_story/game/scene/scene_143f3c9e0.h"
#include "americas/src/sub_story/game/scene/scene_143f3ca10.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddd480(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3c9e0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499745a8, local_20, 224);
    sub_1456eb0f0(local_20, a1, sub_143f3ca10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149974638, local_20, 16);
    return;
}
