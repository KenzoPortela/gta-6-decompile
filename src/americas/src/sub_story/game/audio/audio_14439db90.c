#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439db90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"

int8_t sub_14439db90(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    uint64_t v1, v2, v3;

    if (a4 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((uint64_t)a4 << 2) - 4;
        v3 = 0;
        for (;;) {
            v1 = sub_14285b7e0(a1, a2, *(uint32_u *)(a3 + v3));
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
