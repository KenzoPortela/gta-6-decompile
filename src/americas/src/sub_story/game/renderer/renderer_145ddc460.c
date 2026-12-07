#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc460.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f035b0.h"
#include "americas/src/sub_story/game/scene/scene_143f3ecd0.h"
#include "americas/src/sub_story/game/scene/scene_143f3ed00.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc460(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3ecd0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996b890, local_20, 208);
    sub_1456eb0f0(local_20, a1, sub_143f3ed00);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996b920, local_20, 0);
    return;
}
