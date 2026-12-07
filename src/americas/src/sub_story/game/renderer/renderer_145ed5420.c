#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5420.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ed5420(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148009ea8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148009ea8 = 0;
    *(uint32_u *)&g_148009eb0 = 0;
    *(uint8_t *)&g_148009ea0 = 1;
    return;
}
