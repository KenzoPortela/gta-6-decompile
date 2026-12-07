#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddd1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143efeb70.h"
#include "americas/src/sub_story/game/scene/scene_143f3cf90.h"
#include "americas/src/sub_story/game/scene/scene_143f3cfc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddd1e0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3cf90);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149972eb0, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_143f3cfc0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149972f40, local_20, 192);
    return;
}
