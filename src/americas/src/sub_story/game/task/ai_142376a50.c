#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142376a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142376a50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14752629c = 0;
    v1 = *(uint64_u *)&g_1475262a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147526298 = 0;
    *(uint64_u *)&g_1475262a0 = 0;
    return;
}
