#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495eaa0.h"
#include "americas/src/sub_story/game/scene/scene_141555440.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_14495eaa0(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee6cc;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fed7b8, 0xb3856f95255d878e, 0x936d94c7, &local_8, 1, 40, 8, 321, v1);
    *(uint32_u *)&g_149fee6cc = *(uint32_u *)&g_149fed7d4;
    return;
}
