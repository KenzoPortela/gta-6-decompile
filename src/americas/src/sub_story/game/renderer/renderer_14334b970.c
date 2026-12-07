#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334b970.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14334b970(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14856e4c0;
    *(uint32_u *)&g_14856e4bc = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14856e4b8 = 0;
    *(uint64_u *)&g_14856e4c0 = 0;
    return;
}
