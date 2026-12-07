#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb020.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0a510.h"
#include "americas/src/sub_story/game/physics/physics_143f418b0.h"
#include "americas/src/sub_story/game/physics/physics_143f418e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb020(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f418b0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149960760, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_143f418e0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499607f0, local_20, 224);
    return;
}
