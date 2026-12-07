#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143193ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/physics/physics_143181440.h"

void sub_143193ea0(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a214;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1480092b8, 0xdaefc1da2072d0c, 0xe4431b49, &local_8, 1, 24, 8, 193, v1);
    *(uint32_u *)&g_14800a214 = *(uint32_u *)&g_1480092d4;
    return;
}
