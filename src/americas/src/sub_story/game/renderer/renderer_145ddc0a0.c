#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f04a50.h"
#include "americas/src/sub_story/game/scene/scene_143f3f4f0.h"
#include "americas/src/sub_story/game/scene/scene_143f3f520.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc0a0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3f4f0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499697c0, local_20, 240);
    sub_1456eb0f0(local_20, a1, sub_143f3f520);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149969850, local_20, 32);
    return;
}
