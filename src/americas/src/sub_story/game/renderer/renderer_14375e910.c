#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14375e910.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_141580200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14375e910(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14909999c = 0;
    v1 = *(uint64_u *)&g_1490999a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149099998 = 0;
    *(uint64_u *)&g_1490999a0 = 0;
    return;
}
