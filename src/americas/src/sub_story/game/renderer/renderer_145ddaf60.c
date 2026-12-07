#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddaf60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0a930.h"
#include "americas/src/sub_story/game/physics/physics_143f41a50.h"
#include "americas/src/sub_story/game/physics/physics_143f41a80.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddaf60(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f41a50);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499600d0, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_143f41a80);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149960160, local_20, 128);
    return;
}
