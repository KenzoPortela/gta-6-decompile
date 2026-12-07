#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb380.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f09280.h"
#include "americas/src/sub_story/game/physics/physics_143f41160.h"
#include "americas/src/sub_story/game/physics/physics_143f41190.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb380(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f41160);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499624e8, local_20, 96);
    sub_1456eb0f0(local_20, a1, sub_143f41190);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149962578, local_20, 144);
    return;
}
