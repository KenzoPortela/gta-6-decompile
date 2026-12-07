#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f217b0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/animation/animation_14136d040.h"

uint64_t sub_142f217b0(void *a1)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint128_t local_38;

    if (*(uint16_u *)&g_149e40828 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)(*(uint64_u *)&g_149e40820 + v2);
            local_38 = *(uint128_t *)a1;
            v1 = sub_1405bd320(v4, &local_38);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            v3 = v3 + 1;
            v2 = v2 + 48;
        } while (v3 < *(uint16_u *)&g_149e40828);
    }
    return v1;
}
