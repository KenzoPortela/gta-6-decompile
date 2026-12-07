#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455e1050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456a2070.h"

void sub_1455e1050(void)
{
    uint64_t local_18;
    uint64_t shadow_1;

    local_18 = 0xfffffffffffffffe;
    shadow_1 = 0;
    if ((int32_t)((int32_t (*)(FD_ANYARGS))sub_1455de048)(&g_145f41190, &g_145f411a0)   >= 0) {
        sub_1456a2070();
        sub_1456a2070();
    }
    return;
}
