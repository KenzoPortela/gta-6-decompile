#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddcf40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143eff9e0.h"
#include "americas/src/sub_story/game/scene/scene_143f3d540.h"
#include "americas/src/sub_story/game/scene/scene_143f3d570.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddcf40(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3d540);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499717b8, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_143f3d570);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149971848, local_20, 112);
    return;
}
