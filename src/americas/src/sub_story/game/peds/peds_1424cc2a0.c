#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424cc2a0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424cc2a0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1492defb8;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 8);
        *(uint64_u *)&g_1492defb8 = 0;
    }
    return;
}
