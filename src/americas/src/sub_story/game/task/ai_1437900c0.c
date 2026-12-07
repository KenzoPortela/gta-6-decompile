#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437900c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t class_14650e160__vf5(uint64_t a1, struct s_1437900c0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)(sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8) + 156);
    v2 = sub_144da28f0(v1);
    if ((uint8_t)v2 == 0) {
        v3 = 2;
    } else {
        v3 = (sub_140629100(*(uint64_u *)&g_14a9b3e18, 0x78a66d2a) == 0) + 1;
    }
    return v3;
}
