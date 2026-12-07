#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddbb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06940.h"
#include "americas/src/sub_story/game/physics/physics_143f40120.h"
#include "americas/src/sub_story/game/physics/physics_143f40150.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddbb00(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f40120);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149966688, local_20, 32);
    sub_1456eb0f0(local_20, a1, sub_143f40150);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149966718, local_20, 80);
    return;
}
