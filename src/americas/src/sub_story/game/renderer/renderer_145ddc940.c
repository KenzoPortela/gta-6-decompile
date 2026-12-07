#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc940.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f01ae0.h"
#include "americas/src/sub_story/game/scene/scene_143f3e240.h"
#include "americas/src/sub_story/game/scene/scene_143f3e270.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc940(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3e240);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996e338, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_143f3e270);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996e3c8, local_20, 112);
    return;
}
