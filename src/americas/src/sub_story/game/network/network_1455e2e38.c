#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e2e38.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

uint64_t sub_1455e2e38(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    sub_1455ddff0();
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41070, &g_145f41080);
    if ((int32_t)v1 >= 0) {
        sub_1456a2070();
        v1 = sub_1456a2070();
    }
    return v1;
}
