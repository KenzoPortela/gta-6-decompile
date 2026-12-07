#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414727a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1414727a0(struct s_1414727a0_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)(a1->f0x30_8 - 3) <= 1) {
        v1 = sub_144fa4c80(a1, 54);
        if ((uint8_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}
