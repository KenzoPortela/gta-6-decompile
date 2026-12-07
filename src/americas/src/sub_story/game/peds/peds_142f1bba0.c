#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f1bba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142f1bba0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856c75c = 0;
    v1 = *(uint64_u *)&g_14856c760;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14856c758 = 0;
    *(uint64_u *)&g_14856c760 = 0;
    return;
}
