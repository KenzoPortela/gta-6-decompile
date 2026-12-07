#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f018d0.h"
#include "americas/src/sub_story/game/scene/scene_143f3e170.h"
#include "americas/src/sub_story/game/scene/scene_143f3e1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc9a0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3e170);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996e680, local_20, 112);
    sub_1456eb0f0(local_20, a1, sub_143f3e1a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996e710, local_20, 160);
    return;
}
