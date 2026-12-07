#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb1330.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cb1330(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c2dfb4 = 0;
    v1 = *(uint64_u *)&g_147c2dfb8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c2dfb0 = 0;
    *(uint64_u *)&g_147c2dfb8 = 0;
    return;
}
