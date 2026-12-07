#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f5730.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423c2d20.h"

void sub_1425f5730(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_14765b158 != 0) {
        v1 = atomic_add32((uint64_t)&g_14765b158, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_14765b160);
        }
        *(uint32_u *)&g_14765b158 = 0;
    }
    return;
}
