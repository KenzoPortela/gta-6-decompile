#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb740.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f07de0.h"
#include "americas/src/sub_story/game/physics/physics_143f40940.h"
#include "americas/src/sub_story/game/physics/physics_143f40970.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb740(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f40940);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499645b8, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_143f40970);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149964648, local_20, 112);
    return;
}
