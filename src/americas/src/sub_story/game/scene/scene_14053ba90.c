#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053ba90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_14053ba90(struct s_14053ba90_0 *a1)
{
    return sub_14053baa0(a1->f0x9c_32);
}

int8_t sub_14053baa0(uint32_t a1)
{
    struct s_14053baa0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14053baa0_32 *)sub_14501d0a0(a1);
    if (v1 != NULL) {
        v2 = 3;
        if (v1->f0x65_8 != 0) {
            return v2;
        }
        v1 = (struct s_14053baa0_32 *)(uint64_t)v2;
    }
    return 1;
}
