#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f07bd0.h"
#include "americas/src/sub_story/game/physics/physics_143f40870.h"
#include "americas/src/sub_story/game/physics/physics_143f408a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb7a0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f40870);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149964900, local_20, 112);
    sub_1456eb0f0(local_20, a1, sub_143f408a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149964990, local_20, 160);
    return;
}
