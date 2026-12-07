#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14016b660.h"

void sub_14016b660(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v4;
    uint16_t v3;

    if (a2 <= 767) {
        v1 = a2;
        v2 = (uint64_t)a1 + (v1 << 1) + 7688;
        v3 = atomic_add16(v2, 0xffff);
        if (v3 == 1) {
            v4 = (uint64_t)a1 + (v1 << 3) + 1550;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
        }
    }
    return;
}
