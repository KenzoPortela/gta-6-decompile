#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e2658.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

int32_t sub_1455e2658(uint64_t a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_3;

    local_18 = 0xfffffffffffffffe;
    shadow_3 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41190, &g_145f411b0);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}

int32_t sub_1455e26e8(void)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_18;
    uint64_t shadow_2;

    local_18 = 0xfffffffffffffffe;
    shadow_2 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41190, &g_145f411b0);
    if (v1 < 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}
