#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e00a4.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455dffc8.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

int32_t sub_1455e00a4(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    int32_t v1;
    uint32_t v2;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    local_18 = 0;
    sub_1455ddff0();
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41150, &g_145f41160);
    if (v1 < 0) {
        v2 = v1;
    } else {
        local_28 = a6;
        local_30 = a5;
        local_38 = a4;
        v2 = (uint32_t)sub_1456a2070();
        sub_1456a2070();
    }
    return v2;
}
