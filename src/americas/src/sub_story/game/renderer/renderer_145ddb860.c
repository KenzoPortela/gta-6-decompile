#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb860.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f077b0.h"
#include "americas/src/sub_story/game/physics/physics_143f406d0.h"
#include "americas/src/sub_story/game/physics/physics_143f40700.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb860(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f406d0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149964f90, local_20, 208);
    sub_1456eb0f0(local_20, a1, sub_143f40700);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149965020, local_20, 0);
    return;
}
