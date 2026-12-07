#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0b750.h"

int8_t sub_141d0b750(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint32_u *)(a1 + 364);
    if (v1 != 0) {
        if (*(uint32_u *)(a1 + 368) == a2) {
            return 1;
        }
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint32_u *)(a1 + (v3 << 2) + 372) == a2) break;
            v3 = v4;
        }
        return v4 < v1;
    }
    return 0;
}
