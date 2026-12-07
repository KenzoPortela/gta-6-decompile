#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddcee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143effbf0.h"
#include "americas/src/sub_story/game/scene/scene_143f3d610.h"
#include "americas/src/sub_story/game/scene/scene_143f3d640.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddcee0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3d610);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149971470, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_143f3d640);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149971500, local_20, 64);
    return;
}
