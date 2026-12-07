#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0490.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1419eecd0.h"

uint64_t sub_1420b0490(struct s_1420b0490_0 *a1, uint64_t a2)
{
    uint16_t v1, v4;
    uint64_t v2, v5;
    int32_t v3, v6;

    v1 = a1->f0x18_16;
    v2 = sub_1419eecd0(a1->f0x10_64, v1, a2);
    if ((int32_t)v2 < 0) {
        return v2;
    }
    v3 = (uint32_t)v1 - 1;
    if (v3 <= (uint16_t)v2) {
        v4 = v3;
    } else {
        v2 = (uint16_t)v2;
        do {
            v5 = a1->f0x10_64 + (v2 << 2);
            *(uint32_u *)v5 = *(uint32_u *)(v5 + 4);
            v2 = v2 + 1;
            v6 = (uint32_t)a1->f0x18_16 - 1;
        } while (v6 > (int32_t)v2);
        v4 = v6;
    }
    a1->f0x18_16 = v4;
    return v2;
}
