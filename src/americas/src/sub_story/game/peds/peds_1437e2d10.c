#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e2d10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_1437e2ba0.h"

void sub_1437e2d10(struct s_1437e2d10_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = sub_1437e2ba0(v1, v2, a2);
    if (v3 != 0) {
        v4 = v1 - 1;
        v5 = v2 + v4;
        *(uint8_t *)a3 = *(uint8_t *)v3 >> 7;
        if ((uint64_t)v5 != v3) {
            *(uint8_t *)v3 = *(uint8_t *)v5;
            v4 = a1->f0x4_32 - 1;
        }
        a1->f0x4_32 = v4;
    }
    return;
}
