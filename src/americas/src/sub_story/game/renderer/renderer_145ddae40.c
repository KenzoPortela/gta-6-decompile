#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddae40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0af60.h"
#include "americas/src/sub_story/game/physics/physics_143f41cc0.h"
#include "americas/src/sub_story/game/physics/physics_143f41cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddae40(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f41cc0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995f6f8, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_143f41cf0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14995f788, local_20, 240);
    return;
}
