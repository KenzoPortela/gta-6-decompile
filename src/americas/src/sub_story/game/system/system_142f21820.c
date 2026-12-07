#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f21820.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

uint64_t sub_142f21820(void *a1)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint128_t local_38;

    if (*(uint16_u *)&g_149e40888 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = (void *)(*(uint64_u *)&g_149e40880 + v1);
            local_38 = *(uint128_t *)a1;
            v4 = sub_1405bd320(v3, &local_38);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 1;
            v1 = v1 + 32;
            if (v2 >= *(uint16_u *)&g_149e40888) {
                return v4;
            }
        }
    }
    return 0;
}
