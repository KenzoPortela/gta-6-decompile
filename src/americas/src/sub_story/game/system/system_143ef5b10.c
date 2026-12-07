#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef5b10.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/network/network_143ed4740.h"

void sub_143ef5b10(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149930770;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1498fa828, 0x9bb07ec44e59a3ff, 0xa5bc728b, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_149930770 = *(uint32_u *)&g_1498fa844;
    return;
}
