#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f03df0.h"
#include "americas/src/sub_story/game/scene/scene_143f3f010.h"
#include "americas/src/sub_story/game/scene/scene_143f3f040.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc2e0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3f010);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996ab70, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_143f3f040);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996ac00, local_20, 64);
    return;
}
