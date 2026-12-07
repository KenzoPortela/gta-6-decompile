#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddcac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f012a0.h"
#include "americas/src/sub_story/game/scene/scene_143f3df00.h"
#include "americas/src/sub_story/game/scene/scene_143f3df30.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddcac0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3df00);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996f058, local_20, 0);
    sub_1456eb0f0(local_20, a1, sub_143f3df30);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996f0e8, local_20, 48);
    return;
}
