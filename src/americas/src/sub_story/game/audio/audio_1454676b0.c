#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1454676b0.h"

int8_t sub_1454676b0(int32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        v2 = 1;
        v3 = 1;
        for (;;) {
            v4 = (uint32_t)*(uint8_t *)(a2 + v2 - 1) & 7;
            if (v4 <= 4 && lshr32(26, v4) & 1) {
                return v3 & 1;
            }
            v3 = v2 < v1;
            if (v2 == v1) {
                return v3 & 1;
            }
            v2 = v2 + 1;
        }
    }
    return 0 & 1;
}
