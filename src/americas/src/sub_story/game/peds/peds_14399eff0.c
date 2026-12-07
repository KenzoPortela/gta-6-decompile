#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399eff0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

void sub_14399eff0(struct s_14399eff0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    if (a3 != 0) {
        return;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v2;
    v4 = 0;
    while (*(uint32_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = v3 + 12;
    }
    v5 = (uint64_t)v2 + (uint64_t)(uint32_t)v4 * 12 + 8;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
    return;
}
