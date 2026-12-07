#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_1455947b0.h"

int32_t sub_14000ee10(uint16_t a1)
{
    uint64_t v1, v3;
    uint16_t v2;
    void *v4;

    v1 = *(uint64_u *)&g_149ce1160 + (uint64_t)a1 * 1472;
    v2 = *(uint16_u *)(v1 + 1462);
    if (v2 == 0xffff) {
        v3 = v2;
    } else {
        v3 = (uint32_t)((uint64_t)v2 * 3) << 9;
        v4 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 40) + v3);
        if (*(uint32_u *)(v4 + 1456) == 1) {
            v3 = sub_1455947b0(v4);
        }
        *(uint8_t *)(v1 + 1468) = 3;
    }
    return v3;
}
