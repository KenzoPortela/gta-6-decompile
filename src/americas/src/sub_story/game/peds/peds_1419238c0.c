#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419238c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_1408bd0c0.h"
#include "americas/src/sub_story/game/peds/peds_141923900.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void *sub_1419238c0(void *a1)
{
    struct s_1419238c0_32 *v1;

    v1 = (struct s_1419238c0_32 *)sub_141923900(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144ddb170(v1->f0xa0_16) != 0) {
            return (void *)v1;
        }
    }
    return (void *)&g_14a98d8e0;
}
