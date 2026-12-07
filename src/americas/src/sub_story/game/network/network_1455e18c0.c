#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e18c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

int32_t sub_1455e18c0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    int32_t v1;
    uint32_t v2;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_28;
    uint64_t local_20;
    uint128_t local_18;

    local_20 = 0xfffffffffffffffe;
    local_28 = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41190, &g_145f411a0);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_18 = *(uint128_u *)a4;
        local_40 = a5;
        local_48 = (uint64_t)&local_18;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}
