#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144975320.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_144975320(void *a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee698;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fed2b8, 0x5bd42317f411de6f, 0x3b7f4fe8, &local_8, 1, 16, 8, 0x8000000000000081, v1);
    v2 = *(uint32_u *)&g_149fed2d4;
    *(uint8_t *)&g_149fed324 = *(uint8_t *)&g_149fed324 | 0x80;
    *(uint32_u *)&g_149fee698 = v2;
    return;
}
