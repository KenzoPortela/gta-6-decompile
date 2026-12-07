#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141230980.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/network/network_1412309e0.h"

int32_t sub_141230980(void)
{
    uint32_t v1;
    struct s_141230980_32 *v2;
    uint64_t v3;
    int32_t v4;

    if (*(uint16_u *)&g_149e44da0 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = (struct s_141230980_32 *)&g_149e44d90;
    for (;;) {
        v3 = sub_1412309e0(v2->f0x8_64 + (uint64_t)v1 * 304 + 16);
        if ((uint8_t)v3 != 0) break;
        v4 = v1 + 1;
        if (v4 < v2->f0x10_16) {
            v1 = v4;
        } else {
            v1 = 0;
            v2 = NULL;
        }
        if (v1 != 0) continue;
        if (v2 == NULL) break;
    }
    return v3;
}
