#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb200.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09ac0.h"
#include "americas/src/sub_story/game/physics/physics_143f414a0.h"
#include "americas/src/sub_story/game/physics/physics_143f414d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb200(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f414a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499617c8, local_20, 160);
    sub_1456eb0f0(local_20, a1, sub_143f414d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149961858, local_20, 208);
    return;
}
