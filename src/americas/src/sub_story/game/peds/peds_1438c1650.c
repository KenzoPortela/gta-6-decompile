#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438c1650.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

void sub_1438c1650(void *a1)
{
    struct s_1438c1650_32 *v1;

    v1 = *(ptr_u *)a1;
    if (*(int8_t *)(sub_144e63d10(v1->f0x9c_32) + 568) < 0) {
        sub_14031ebd0(v1, 52); return;
    }
    return;
}
