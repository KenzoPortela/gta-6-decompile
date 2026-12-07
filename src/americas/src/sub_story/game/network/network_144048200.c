#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144048200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144048200(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14999b32c = 0;
    v1 = *(uint64_u *)&g_14999b330;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14999b328 = 0;
    *(uint64_u *)&g_14999b330 = 0;
    return;
}
