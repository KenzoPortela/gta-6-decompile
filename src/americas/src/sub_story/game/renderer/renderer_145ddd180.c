#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddd180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143efed80.h"
#include "americas/src/sub_story/game/scene/scene_143f3d060.h"
#include "americas/src/sub_story/game/scene/scene_143f3d090.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddd180(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3d060);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149972b68, local_20, 96);
    sub_1456eb0f0(local_20, a1, sub_143f3d090);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149972bf8, local_20, 144);
    return;
}
