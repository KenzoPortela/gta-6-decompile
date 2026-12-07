#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb800.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f079c0.h"
#include "americas/src/sub_story/game/physics/physics_143f407a0.h"
#include "americas/src/sub_story/game/physics/physics_143f407d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb800(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f407a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149964c48, local_20, 160);
    sub_1456eb0f0(local_20, a1, sub_143f407d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149964cd8, local_20, 208);
    return;
}
