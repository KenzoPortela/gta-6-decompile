#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145003d20.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

void sub_145003d20(struct s_145003d20_0 *a1, struct s_1447a9bf0_1 *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    v1 = a1->f0x1300_64;
    if (v1 <= (uint64_t)a2) {
        v2 = a1->f0x1318_64;
        if (a1->f0x1308_64 * v2 + v1 > (uint64_t)a2) {
            v3 = ((uint64_t)a2 - v1) / v2;
            sub_144ea5b80((void *)a1 + 4848, a2);
            v4 = a1->f0x1330_64 + ((uint64_t)(v3 >> 5) << 2);
            *(uint32_u *)v4 = *(uint32_u *)v4 & rol32(0xfffffffe, (uint8_t)v3 & 0x1f);
            return;
        }
    }
    sub_1447a9bf0(a1, a2); return;
}
