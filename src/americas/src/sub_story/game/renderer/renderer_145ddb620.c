#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb620.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f08410.h"
#include "americas/src/sub_story/game/physics/physics_143f40bb0.h"
#include "americas/src/sub_story/game/physics/physics_143f40be0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb620(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f40bb0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149963be0, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_143f40be0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149963c70, local_20, 224);
    return;
}
