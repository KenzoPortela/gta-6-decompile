#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd61a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"

int8_t sub_141cd61a0(void *a1, uint32_t a2, void *a3)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a2 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((uint64_t)a2 << 2) - 4;
        v3 = 0;
        for (;;) {
            v1 = sub_1401a2a90(a1, *(uint32_u *)(a3 + v3));
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            if (v2 != v3) {
                v3 = v3 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}
