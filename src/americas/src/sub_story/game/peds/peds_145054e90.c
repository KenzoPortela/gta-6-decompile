#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145054e90.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/peds/peds_145054ee0.h"

int32_t sub_145054e90(struct s_145054e90_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_145054ee0(v1, a1->f0x10_64);
    }
    return sub_145054ec0((void *)a1 + 24);
}
