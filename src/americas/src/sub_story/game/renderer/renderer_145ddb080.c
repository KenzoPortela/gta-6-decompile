#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddb080.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0a300.h"
#include "americas/src/sub_story/game/physics/physics_143f417e0.h"
#include "americas/src/sub_story/game/physics/physics_143f41810.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddb080(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f417e0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149960aa8, local_20, 224);
    sub_1456eb0f0(local_20, a1, sub_143f41810);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149960b38, local_20, 16);
    return;
}
