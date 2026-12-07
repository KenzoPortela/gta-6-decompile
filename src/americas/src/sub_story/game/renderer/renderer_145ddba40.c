#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06d60.h"
#include "americas/src/sub_story/game/physics/physics_143f402c0.h"
#include "americas/src/sub_story/game/physics/physics_143f402f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddba40(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f402c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149965ff8, local_20, 192);
    sub_1456eb0f0(local_20, a1, sub_143f402f0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149966088, local_20, 240);
    return;
}
