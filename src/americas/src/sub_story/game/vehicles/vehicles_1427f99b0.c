#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f99b0.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_145ebd090.h"

void sub_1427f99b0(void)
{
    uint64_t v1, v3, v4, v5;
    uint16_t v2;

    if (*(uint16_u *)&g_149e44dc2 != 0) {
        v1 = *(uint64_u *)&g_149e44db8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_149e44da2;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_149e44d98;
    v4 = (uint64_t)v2 * 0xfffffffffffffed0;
    v5 = 16;
    for (;;) {
        sub_145ebd090(v3 + v5);
        if (v4 + v5 != -288) {
            v5 = v5 + 304;
        } else {
            break;
        }
    }
    if (v3 != 0) {
        sub_144d9c130(v3); return;
    }
    return;
}
