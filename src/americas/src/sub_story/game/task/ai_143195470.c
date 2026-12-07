#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143195470.h"
#include "americas/src/sub_story/game/vfx/vfx_140bc6b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_143195470(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a1f4;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_148008140, 0xd1cd83fb743ad3c, 0x5f220b8d, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_14800a1f4 = *(uint32_u *)&g_14800815c;
    return;
}
