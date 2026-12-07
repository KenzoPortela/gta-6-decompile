#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f06f70.h"
#include "americas/src/sub_story/game/physics/physics_143f40390.h"
#include "americas/src/sub_story/game/physics/physics_143f403c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb9e0(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f40390);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149965cb0, local_20, 144);
    sub_1456eb0f0(local_20, a1, sub_143f403c0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149965d40, local_20, 192);
    return;
}
