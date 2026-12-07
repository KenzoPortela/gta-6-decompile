#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495f310.h"
#include "americas/src/sub_story/game/scene/scene_141555440.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_14495f310(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee6c8;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fed718, 0xee0d64fe892d4daa, 0xce4ca08b, &local_8, 1, 32, 8, 257, v1);
    *(uint32_u *)&g_149fee6c8 = *(uint32_u *)&g_149fed734;
    return;
}
