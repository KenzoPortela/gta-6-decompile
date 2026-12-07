#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e0044.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455dffc8.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

int8_t sub_1455e0044(void)
{
    uint8_t v1;
    uint64_t local_18;
    uint64_t shadow_0;

    local_18 = 0xfffffffffffffffe;
    shadow_0 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41150, &g_145f41160)   < 0) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v1;
}
