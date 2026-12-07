#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fed170.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t sub_141fed170(struct s_141fed170_0 *a1)
{
    uint64_t v1;

    v1 = sub_1450da490(a1->f0x9c_32);
    if (v1 == 0 || (*(uint8_t *)(v1 + 17) & 0x20) == 0) {
        v1 = sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
        if (v1 == 0 || *(int8_t *)(v1 + 162) >= 0) {
            return 0;
        }
    }
    return 1;
}
