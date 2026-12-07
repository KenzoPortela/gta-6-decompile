#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd8ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14031c0a0.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/task/ai_142093850.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_142cd8ab0(struct s_142cd8ab0_0 *a1)
{
    struct s_142cd8ab0_32 *v1;
    struct s_142093850_0 *v2;
    uint32_t v3;
    float v4;

    v1 = (struct s_142cd8ab0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_142093850_0 *)sub_144f1bf10(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = a1->f0x8_32;
            if ((uint8_t)sub_144ec04e0(v2, v3) != 0) {
                v4 = *(float_u *)&g_14abbe100;
                sub_142093850(v2, v3, v4 + v4, 1); return;
            }
        }
    }
    return;
}
