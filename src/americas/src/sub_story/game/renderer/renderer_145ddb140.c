#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb140.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09ee0.h"
#include "americas/src/sub_story/game/physics/physics_143f41640.h"
#include "americas/src/sub_story/game/physics/physics_143f41670.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb140(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f41640);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149961138, local_20, 64);
    sub_1456eb0f0(local_20, a1, sub_143f41670);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499611c8, local_20, 112);
    return;
}
