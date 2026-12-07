#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1433230f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433230f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14a922f5c = 0;
    v1 = *(uint64_u *)&g_14a922f60;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a922f58 = 0;
    *(uint64_u *)&g_14a922f60 = 0;
    return;
}
