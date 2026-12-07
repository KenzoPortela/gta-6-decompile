#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14432e210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"

void sub_14432e210(void *a1)
{
    struct s_14432e210_32 *v1;

    v1 = *(ptr_u *)a1;
    if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) == 0) {
        return;
    }
    sub_14031ebd0(v1, 0); return;
}
