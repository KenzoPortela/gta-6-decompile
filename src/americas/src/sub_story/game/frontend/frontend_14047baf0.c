#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047baf0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"

int8_t sub_14047baf0(void)
{
    return sub_14047bb00(*(uint64_u *)&g_148003108);
}

int8_t sub_14047bb00(struct s_14047bb00_0 *a1)
{
    if (a1->f0xb8_64 == 0) {
        return sub_1409c9450();
    }
    return 1;
}
