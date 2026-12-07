#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef7440.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/network/network_143ed4730.h"

void sub_143ef7440(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149930778;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1498fa8c8, 0x3772330f291313af, 0xf0a70a1b, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_149930778 = *(uint32_u *)&g_1498fa8e4;
    return;
}
