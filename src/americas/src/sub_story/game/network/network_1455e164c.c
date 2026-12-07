#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e164c.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

uint64_t sub_1455e164c(void)
{
    uint64_t v1;
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41190, &g_145f411a0);
    if ((int32_t)v1 >= 0) {
        sub_1456a2070();
        v1 = sub_1456a2070();
    }
    return v1;
}
