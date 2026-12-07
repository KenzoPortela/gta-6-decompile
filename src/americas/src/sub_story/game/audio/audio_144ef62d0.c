#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"

int8_t sub_144ef62d0(struct s_144ef62d0_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_30[40];

    if ((a1->f0x3c_8 & 1) != 0) {
        if (a2 == 0) {
            v1 = 1;
        } else {
            sub_144ef63d0(local_30, a1);
            v2 = sub_140081f60(&g_149098f50, local_30);
            v1 = (uint8_t)v2 ^ 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}
