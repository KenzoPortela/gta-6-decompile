#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143016a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14373b720.h"
#include "americas/src/sub_story/game/audio/audio_1440c9490.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_143016a10(struct s_143016a10_0 *a1)
{
    struct s_1440c9490_0 *v1;

    v1 = (struct s_1440c9490_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1440c9490)(v1, *(uint32_u *)&g_14abbef40);
}
