#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddbf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f05080.h"
#include "americas/src/sub_story/game/scene/scene_143f3f760.h"
#include "americas/src/sub_story/game/scene/scene_143f3f790.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddbf80(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3f760);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149968de8, local_20, 96);
    sub_1456eb0f0(local_20, a1, sub_143f3f790);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149968e78, local_20, 144);
    return;
}
