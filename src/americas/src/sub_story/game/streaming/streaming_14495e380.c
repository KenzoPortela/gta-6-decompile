#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e380.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"

void sub_14495e380(void *a1)
{
    uint32_t v1;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_149fee6ac;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_149fed538, 0xb8c80b9ca3dfcb5c, 0x15c82517, &local_8, 1, 64, 8, 513, v1);
    *(uint32_u *)&g_149fee6ac = *(uint32_u *)&g_149fed554;
    return;
}
