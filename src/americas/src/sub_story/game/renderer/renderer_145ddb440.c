#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08e60.h"
#include "americas/src/sub_story/game/physics/physics_143f40fc0.h"
#include "americas/src/sub_story/game/physics/physics_143f40ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb440(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f40fc0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149962b78, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_143f40ff0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149962c08, local_20, 240);
    return;
}
