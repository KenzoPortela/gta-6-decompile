#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaea90.h"

int8_t sub_144eaea90(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = v1 * 160 - 160;
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)(a2 + v3) == a3;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return v1;
            }
            if (v2 == v3) {
                return v1;
            }
            v3 = v3 + 160;
        }
    }
    return 0;
}
