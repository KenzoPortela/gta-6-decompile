#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143609920.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143609920(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148ef9944 = 0;
    v1 = *(uint64_u *)&g_148ef9948;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148ef9940 = 0;
    *(uint64_u *)&g_148ef9948 = 0;
    return;
}
