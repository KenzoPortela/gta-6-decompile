#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ddc700.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3460.h"
#include "americas/src/sub_story/game/network/network_143f02740.h"
#include "americas/src/sub_story/game/scene/scene_143f3e720.h"
#include "americas/src/sub_story/game/scene/scene_143f3e750.h"
#include "americas/src/sub_story/game/frontend/frontend_1456eb0f0.h"

void sub_145ddc700(uint64_t a1)
{
    uint8_t local_20[16];

    sub_1456eb0f0(local_20, a1, sub_143f3e720);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996cf88, local_20, 32);
    sub_1456eb0f0(local_20, a1, sub_143f3e750);
    ((void (*)(FD_ANYARGS))sub_1413f3460)(&g_14996d018, local_20, 80);
    return;
}
