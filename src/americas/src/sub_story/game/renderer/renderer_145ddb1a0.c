#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09cd0.h"
#include "americas/src/sub_story/game/physics/physics_143f41570.h"
#include "americas/src/sub_story/game/physics/physics_143f415a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb1a0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f41570);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149961480, local_20, 112);
    sub_1456eb0f0(local_20, a1, sub_143f415a0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149961510, local_20, 160);
    return;
}
