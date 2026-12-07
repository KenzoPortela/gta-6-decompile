#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b3f00.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_1451b3f00(void)
{
    uint32_t v1;
    uint8_t v2, v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a94378c;
    if (__builtin_expect(!!(v1 != *(uint32_u *)&g_149283b54), 0)) {
        v2 = *(uint8_t *)&g_14abbe2e0;
        *(uint32_u *)&g_149283b54 = v1;
        if (v2 != 0) {
            *(uint8_t *)&g_149283b52 = 0;
            return 0 & 1;
        }
        v3 = sub_144f7b6a0();
        if ((uint8_t)v3 == 0) {
            if (*(uint8_t *)&g_14abbe2e1 != 1 && *(uint8_t *)&g_14927f894 != 0) {
                *(uint8_t *)&g_149283b52 = 1;
                return 1 & 1;
            }
        }
        *(uint8_t *)&g_149283b52 = 0;
        v4 = 0;
    } else {
        v4 = *(uint8_t *)&g_149283b52;
    }
    return v4 & 1;
}
