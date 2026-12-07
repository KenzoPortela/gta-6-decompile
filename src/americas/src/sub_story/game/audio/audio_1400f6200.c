#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"

uint32_t sub_1400f6200(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = 0;
    while (v1 != 244) {
        v2 = *(uint32_u *)(g_1462fe8d0 + v1);
        if (v2 > a1) {
            return v2;
        }
        v1 = v1 + 4;
    }
    return 0;
}
