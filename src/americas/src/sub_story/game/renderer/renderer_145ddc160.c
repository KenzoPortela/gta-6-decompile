#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc160.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f04630.h"
#include "americas/src/sub_story/game/scene/scene_143f3f350.h"
#include "americas/src/sub_story/game/scene/scene_143f3f380.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc160(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3f350);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149969e50, local_20, 80);
    sub_1456eb0f0(local_20, a1, sub_143f3f380);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_149969ee0, local_20, 128);
    return;
}
