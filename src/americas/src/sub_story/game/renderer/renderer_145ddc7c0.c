#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f02320.h"
#include "americas/src/sub_story/game/scene/scene_143f3e580.h"
#include "americas/src/sub_story/game/scene/scene_143f3e5b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc7c0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3e580);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996d618, local_20, 128);
    sub_1456eb0f0(local_20, a1, sub_143f3e5b0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996d6a8, local_20, 176);
    return;
}
