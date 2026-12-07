#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1080.h"
#include "americas/src/sub_story/game/frontend/frontend_141698880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432c1080(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485666ec = 0;
    v1 = *(uint64_u *)&g_1485666f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485666e8 = 0;
    *(uint64_u *)&g_1485666f0 = 0;
    return;
}
