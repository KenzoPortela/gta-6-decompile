#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08c50.h"
#include "americas/src/sub_story/game/physics/physics_143f40ef0.h"
#include "americas/src/sub_story/game/physics/physics_143f40f20.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb4a0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f40ef0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149962ec0, local_20, 240);
    sub_1456eb0f0(local_20, a1, sub_143f40f20);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149962f50, local_20, 32);
    return;
}
