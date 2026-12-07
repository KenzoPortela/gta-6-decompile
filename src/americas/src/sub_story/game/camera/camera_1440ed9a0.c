#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440ed9a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440ed9a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1499aaab4 = 0;
    v1 = *(uint64_u *)&g_1499aaab8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1499aaab0 = 0;
    *(uint64_u *)&g_1499aaab8 = 0;
    return;
}
