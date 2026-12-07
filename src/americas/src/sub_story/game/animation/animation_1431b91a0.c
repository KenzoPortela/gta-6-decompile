#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b91a0.h"
#include "americas/src/sub_story/game/peds/peds_141d8e890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b91a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148010bd4 = 0;
    v1 = *(uint64_u *)&g_148010bd8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148010bd0 = 0;
    *(uint64_u *)&g_148010bd8 = 0;
    return;
}
