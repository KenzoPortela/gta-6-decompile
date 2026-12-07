#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144969ee0.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_144969ee0(void *a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee69c;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fed358, 0x2dced1257f664dfd, 0x4f0512c5, &local_8, 1, 16, 8, 0x8000000000000081, v1);
    v2 = *(uint32_u *)&g_149fed374;
    *(uint8_t *)&g_149fed3c4 = *(uint8_t *)&g_149fed3c4 | 0x80;
    *(uint32_u *)&g_149fee69c = v2;
    return;
}
