#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0a0f0.h"
#include "americas/src/sub_story/game/physics/physics_143f41710.h"
#include "americas/src/sub_story/game/physics/physics_143f41740.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb0e0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f41710);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149960df0, local_20, 16);
    sub_1456eb0f0(local_20, a1, sub_143f41740);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149960e80, local_20, 64);
    return;
}
