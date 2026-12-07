#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e30f40.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/audio/audio_142e2eac0.h"

int32_t sub_142e30f40(struct s_142e30f40_0 *a1)
{
    uint32_t v1, v4;
    uint16_t v2;
    void *v3;
    uint64_t v5, v6, v7;

    if (a1->f0x7a50_8 != 1) {
        v1 = 0;
    } else {
        v2 = a1->f0x7a08_16;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (void *)a1->f0x7a00_64;
            v4 = a1->f0x7a60_32;
            v5 = (uint32_t)v2 << 5;
            v6 = 0;
            v1 = 0;
            do {
                v7 = sub_142e30340((uint8_t)*(uint32_u *)(v3 + v6 + 20), v4);
                v6 = v6 + 32;
                v1 = v1 + (uint8_t)v7;
            } while (v5 != v6);
        }
    }
    return v1;
}
