#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddbe60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f056b0.h"
#include "americas/src/sub_story/game/scene/scene_143f3f9d0.h"
#include "americas/src/sub_story/game/scene/scene_143f3fa00.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddbe60(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3f9d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149968410, local_20, 208);
    sub_1456eb0f0(local_20, a1, sub_143f3fa00);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499684a0, local_20, 0);
    return;
}
