#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddbce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f05ef0.h"
#include "americas/src/sub_story/game/scene/scene_143f3fd10.h"
#include "americas/src/sub_story/game/scene/scene_143f3fd40.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddbce0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3fd10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499676f0, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_143f3fd40);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149967780, local_20, 64);
    return;
}
