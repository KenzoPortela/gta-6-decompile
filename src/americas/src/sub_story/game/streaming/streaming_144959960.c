#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144959960.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141e9ab20.h"

void sub_144959960(void *a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee6d4;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fed8f8, 0x33e627db067123f6, 0xd68a8b5a, &local_8, 1, 240, 16, 0x8000000000000781, v1);
    v2 = *(uint32_u *)&g_149fed914;
    *(uint8_t *)&g_149fed964 = *(uint8_t *)&g_149fed964 | 0x80;
    *(uint32_u *)&g_149fee6d4 = v2;
    return;
}
