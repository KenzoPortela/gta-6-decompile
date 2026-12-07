#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddd420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143efdf10.h"
#include "americas/src/sub_story/game/scene/scene_143f3cab0.h"
#include "americas/src/sub_story/game/scene/scene_143f3cae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddd420(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3cab0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149974260, local_20, 176);
    sub_1456eb0f0(local_20, a1, sub_143f3cae0);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_1499742f0, local_20, 224);
    return;
}
