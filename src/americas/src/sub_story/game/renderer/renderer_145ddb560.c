#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb560.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08830.h"
#include "americas/src/sub_story/game/physics/physics_143f40d50.h"
#include "americas/src/sub_story/game/physics/physics_143f40d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb560(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f40d50);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149963550, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_143f40d80);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499635e0, local_20, 128);
    return;
}
