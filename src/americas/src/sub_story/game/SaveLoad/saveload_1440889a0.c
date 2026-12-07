#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440889a0.h"
#include "americas/src/sub_story/game/task/ai_141905900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1440889a0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1499a7748 != 0) {
        v1 = *(uint64_u *)&g_1499a7738;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
