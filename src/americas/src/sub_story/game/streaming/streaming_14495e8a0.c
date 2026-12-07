#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141e98230.h"

void sub_14495e8a0(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee6a8;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fed498, 0xd4432587716a1c6c, 0x56a98ddd, &local_8, 1, 16, 8, 129, v1);
    *(uint32_u *)&g_149fee6a8 = *(uint32_u *)&g_149fed4b4;
    return;
}
