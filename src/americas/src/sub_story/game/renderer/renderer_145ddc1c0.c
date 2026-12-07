#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f04420.h"
#include "americas/src/sub_story/game/scene/scene_143f3f280.h"
#include "americas/src/sub_story/game/scene/scene_143f3f2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc1c0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3f280);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996a198, local_20, 128);
    sub_1456eb0f0(local_20, a1, sub_143f3f2b0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996a228, local_20, 176);
    return;
}
