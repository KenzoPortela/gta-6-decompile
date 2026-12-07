#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aac780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/task/ai_142093850.h"
#include "americas/src/sub_story/game/animation/animation_144a9abb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_145aac780(struct s_145aac780_0 *a1, uint8_t a2, int32_t a3, uint8_t a4)
{
    struct s_141549fc0_0 *v1;
    uint128_t v2;
    uint32_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141549fc0_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a4 != 0) {
        v2 = 0;
    } else {
        v2 = 0xbf800000;
    }
    v3 = *(uint32_u *)(g_1466cea70 + ((int64_t)a3 << 2));
    if (a2 != 0) {
        sub_142093850(v1, v3, v2, 1); return;
    }
    sub_141549fc0(v1, v3, v2, 1); return;
}
