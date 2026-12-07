#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc040.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f04c60.h"
#include "americas/src/sub_story/game/scene/scene_143f3f5c0.h"
#include "americas/src/sub_story/game/scene/scene_143f3f5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc040(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3f5c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149969478, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_143f3f5f0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149969508, local_20, 240);
    return;
}
