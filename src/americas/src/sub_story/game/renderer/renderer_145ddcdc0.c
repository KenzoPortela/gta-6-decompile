#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddcdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f00220.h"
#include "americas/src/sub_story/game/scene/scene_143f3d880.h"
#include "americas/src/sub_story/game/scene/scene_143f3d8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddcdc0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3d880);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149970a98, local_20, 128);
    sub_1456eb0f0(local_20, a1, sub_143f3d8b0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149970b28, local_20, 176);
    return;
}
