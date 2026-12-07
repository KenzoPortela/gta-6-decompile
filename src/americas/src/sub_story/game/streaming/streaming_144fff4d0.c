#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fff4d0.h"
#include "americas/src/sub_story/game/audio/audio_14013eed0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

void sub_144fff4d0(void)
{
    uint32_t v1, v2, v3;

    if ((uint8_t)sub_14073f9f0(*(uint8_t *)&g_14ab83cf8) == 0) {
        return;
    }
    if (*(uint8_t *)(sub_145073c10() + 3110) == 0) {
        v1 = *(uint32_u *)(sub_144e3bfa0(&g_14ab83cd8) + 4);
        v2 = 0;
        while (v1 != v2) {
            sub_14013eed0(v2);
            v3 = v2 + 1;
            v2 = v3;
        }
    }
    return;
}
