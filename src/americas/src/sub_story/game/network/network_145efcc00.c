#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efcc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145dada90.h"

void sub_145efcc00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fefa80;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149fefa80 = 0;
    *(uint32_u *)&g_149fefa88 = 0;
    return;
}
