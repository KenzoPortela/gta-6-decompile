#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ed80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14297ed80(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_147bba954, 0));
    v1 = *(uint64_u *)&g_147bba958;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bba950 = 0;
    *(uint64_u *)&g_147bba958 = 0;
    return;
}
