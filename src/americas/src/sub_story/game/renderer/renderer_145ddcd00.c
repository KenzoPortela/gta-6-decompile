#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddcd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f00640.h"
#include "americas/src/sub_story/game/scene/scene_143f3da20.h"
#include "americas/src/sub_story/game/scene/scene_143f3da50.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddcd00(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3da20);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149970408, local_20, 32);
    sub_1456eb0f0(local_20, a1, sub_143f3da50);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149970498, local_20, 80);
    return;
}
