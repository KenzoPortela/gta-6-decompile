#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9450.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int32_t sub_141fe9450(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v4;
    bool v2;

    if ((~a1 & 0x3fffff) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(sub_144e929d0(a1) + 476);
    if (v1 - 5 < 2) {
        v2 = a2 == 0;
        v3 = 2;
        v4 = 8;
    } else {
        if (v1 - 9 < 3) {
            return 9;
        }
        if (v1 - 12 < 3) {
            return 0;
        }
        v2 = v1 == 1;
        v3 = 13;
        v4 = (uint64_t)a2 * 3 + 1;
    }
    return v2 ? v3 : v4;
}
