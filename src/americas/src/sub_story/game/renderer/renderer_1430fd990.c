#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430fd990.h"
#include "americas/src/sub_story/game/stats/stats_140470af0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"

void sub_1430fd990(uint32_t a1)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14a951cbc != 0) {
        v1 = 0;
        do {
            sub_1430f70c0(*(uint64_u *)(*(uint64_u *)&g_14a951cc0 + (v1 << 3)), (uint8_t)a1);
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14a951cbc);
    }
    return;
}
