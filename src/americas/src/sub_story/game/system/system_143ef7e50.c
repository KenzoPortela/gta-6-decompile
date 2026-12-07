#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ef7e50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/system/system_141e86b60.h"

void sub_143ef7e50(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149930780;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1498faa20, 0x92bf6a0fb5fb8c7, 0x6692119, &local_8, 1, 24, 8, 193, v1);
    *(uint32_u *)&g_149930780 = *(uint32_u *)&g_1498faa3c;
    return;
}
