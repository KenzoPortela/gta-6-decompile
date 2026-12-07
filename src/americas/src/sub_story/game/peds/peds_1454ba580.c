#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454ba580.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"

uint64_t sub_1454ba580(uint16_t a1, uint8_t a2)
{
    uint64_t r9;
    uint64_t v1, v2;

    v1 = 0;
    for (;;) {
        v2 = v1 << 2;
        if (*(uint16_u *)(g_14ab7a320 + v2) == a1) {
            r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(g_14ab7a322 + v2) == a2);
        } else {
            r9 = 0;
        }
        if ((uint8_t)r9 != 0) break;
        if (v1 == 856) {
            v1 = 0;
            break;
        }
        v1 = v1 + 1;
    }
    return v1;
}
