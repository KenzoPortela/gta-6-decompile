#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143eebe20.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/network/network_143ed4af0.h"

void sub_143eebe20(void *a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149930764;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1498fa690, 0xd7c759d06d099731, 0xa9c2e0b4, &local_8, 1, 144, 8, 0x8000000000000481, v1);
    v2 = *(uint32_u *)&g_1498fa6ac;
    *(uint8_t *)&g_1498fa6fc = *(uint8_t *)&g_1498fa6fc | 0x80;
    *(uint32_u *)&g_149930764 = v2;
    return;
}
