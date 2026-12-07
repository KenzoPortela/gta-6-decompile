#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143194610.h"
#include "americas/src/sub_story/game/vfx/vfx_14119a9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_143194610(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a200;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_148008320, 0xf450b0b2b66e8ba0, 0x66f7715f, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_14800a200 = *(uint32_u *)&g_14800833c;
    return;
}
