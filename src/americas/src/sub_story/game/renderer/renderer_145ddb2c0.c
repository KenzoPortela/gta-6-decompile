#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f096a0.h"
#include "americas/src/sub_story/game/physics/physics_143f41300.h"
#include "americas/src/sub_story/game/physics/physics_143f41330.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb2c0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f41300);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149961e58, local_20, 0);
    sub_1456eb0f0(local_20, a1, sub_143f41330);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149961ee8, local_20, 48);
    return;
}
