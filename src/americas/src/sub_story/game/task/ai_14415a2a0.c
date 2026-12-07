#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14415a2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"

int8_t sub_14415a2a0(struct s_14415a2a0_0 *a1)
{
    struct s_14415a2a0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) == 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            v2 = *(uint32_u *)(sub_144da6540(v1->f0x9c_32) + 3132);
            v3 = sub_144f02e60(v2);
            if (v3 != 0) {
                v4 = sub_1410ad5e0(v3 + 32, a1);
                if ((uint8_t)v4 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
