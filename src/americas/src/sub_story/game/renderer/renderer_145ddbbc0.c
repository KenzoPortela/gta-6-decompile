#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddbbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06520.h"
#include "americas/src/sub_story/game/scene/scene_143f3ff80.h"
#include "americas/src/sub_story/game/scene/scene_143f3ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddbbc0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3ff80);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149966d18, local_20, 128);
    sub_1456eb0f0(local_20, a1, sub_143f3ffb0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149966da8, local_20, 176);
    return;
}
