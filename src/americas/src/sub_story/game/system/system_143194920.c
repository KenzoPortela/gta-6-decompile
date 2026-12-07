#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143194920.h"
#include "americas/src/sub_story/game/vfx/vfx_140dc0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_143194920(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a1fc;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_148008280, 0x6fb32a498ebee2af, 0xc0f2861a, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_14800a1fc = *(uint32_u *)&g_14800829c;
    return;
}
