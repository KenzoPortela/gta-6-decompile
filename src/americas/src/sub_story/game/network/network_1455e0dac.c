#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e0dac.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455e0aa8.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

int32_t sub_1455e0dac(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41170, &g_145f41180);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}
