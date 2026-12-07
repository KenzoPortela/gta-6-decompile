#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495fc50.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_14495fc50(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee6d0;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fed858, 0x1cbf489be86617e1, 0x16418920, &local_8, 1, 24, 8, 193, v1);
    *(uint32_u *)&g_149fee6d0 = *(uint32_u *)&g_149fed874;
    return;
}
