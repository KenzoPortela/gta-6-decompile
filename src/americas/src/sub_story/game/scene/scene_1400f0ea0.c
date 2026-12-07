#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400f0ea0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"

uint64_t sub_1400f0ea0(struct s_1400f0ea0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1400f0ea0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1400f0ea0_32 *)VCALL(a1, 1)(a1);
    v2 = sub_144d9f880(v1->f0x8_64, *(uint64_u *)&g_146ddffe8);
    v3 = VCALL(a1, 3)(a1, a2, a3);
    if ((uint8_t)v2 != 0) {
        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ a1->f0x8_8);
    }
    return v3;
}
