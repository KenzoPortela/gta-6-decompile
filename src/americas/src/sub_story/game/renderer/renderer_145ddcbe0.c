#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddcbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f00c70.h"
#include "americas/src/sub_story/game/scene/scene_143f3dc90.h"
#include "americas/src/sub_story/game/scene/scene_143f3dcc0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddcbe0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3dc90);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996fa30, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_143f3dcc0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996fac0, local_20, 192);
    return;
}
