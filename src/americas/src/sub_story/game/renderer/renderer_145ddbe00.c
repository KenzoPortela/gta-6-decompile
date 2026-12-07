#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddbe00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f058c0.h"
#include "americas/src/sub_story/game/scene/scene_143f3faa0.h"
#include "americas/src/sub_story/game/scene/scene_143f3fad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddbe00(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3faa0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499680c8, local_20, 160);
    sub_1456eb0f0(local_20, a1, sub_143f3fad0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149968158, local_20, 208);
    return;
}
