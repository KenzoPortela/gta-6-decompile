#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142597300.h"

int8_t sub_142597300(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    bool v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = v1 * 0x2ca8 - 0x2ca8;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(a2 + v3 + 36) != 0;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v4;
            if (v4) {
                return v1;
            }
            if (v2 == v3) {
                return v1;
            }
            v3 = v3 + 0x2ca8;
        }
    }
    return 0;
}
