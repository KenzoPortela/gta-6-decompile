#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddbc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06100.h"
#include "americas/src/sub_story/game/scene/scene_143f3fde0.h"
#include "americas/src/sub_story/game/scene/scene_143f3fe10.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddbc80(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3fde0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499673a8, local_20, 224);
    sub_1456eb0f0(local_20, a1, sub_143f3fe10);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149967438, local_20, 16);
    return;
}
