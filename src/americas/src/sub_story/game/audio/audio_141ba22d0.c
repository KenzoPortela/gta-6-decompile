#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ba22d0.h"

int8_t sub_141ba22d0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (*(uint64_u *)a1 == (uint64_t)a3) {
            return 1;
        }
        v1 = a2;
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint64_u *)(a1 + (v3 << 3) + 8) == (uint64_t)a3) break;
            v3 = v4;
        }
        v5 = v4 < v1;
    } else {
        v5 = 0;
    }
    return v5;
}
