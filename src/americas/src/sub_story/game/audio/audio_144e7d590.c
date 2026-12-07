#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e7d590.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d5e0.h"

void sub_144e7d590(struct s_144e7d590_0 *a1, struct s_144e7d590_1 *a2, uint64_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint32_t)a3 != 2) {
        v1 = (int32_t)((uint32_t)a3 - 1);
    } else if ((uint8_t)sub_144e7d5e0(2) == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v1 = (int32_t)(v2 - 1);
    }
    a2->f0x0_16 = *(uint16_u *)((void *)a1 + (v1 << 1));
    a2->f0x2_16 = a1->f0x6_16;
    return;
}
