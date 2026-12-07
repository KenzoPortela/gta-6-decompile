#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b2460.h"
#include "americas/src/sub_story/game/renderer/renderer_141a66110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432c0d50(void)
{
    uint64_t v1;

    sub_141a66110();
    v1 = *(uint64_u *)&g_148564780;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148564778 = 0;
    *(uint64_u *)&g_148564780 = 0;
    return;
}
