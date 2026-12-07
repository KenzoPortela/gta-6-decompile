#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417ebdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/control/control_1417ebdf0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_1417ebdb0(struct s_1417ebdb0_0 *a1)
{
    uint32_t v1;
    struct class_14651e490 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct class_14651e490 *)sub_144f12500(v1);
    sub_1417ebdf0(sub_144eda700(v1), v2); return;
}
