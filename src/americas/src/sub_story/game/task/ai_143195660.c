#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143195660.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_143195660(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a1f0;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_1480080a0, 0x2e58163e8b9526ea, 0x25b148db, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_14800a1f0 = *(uint32_u *)&g_1480080bc;
    return;
}
