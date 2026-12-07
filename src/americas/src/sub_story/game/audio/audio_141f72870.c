#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f72870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_141f72870(struct class_1462e68f0 *a1, struct s_1404cde70_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)class_1462e68f0__vf44(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
        if (v2 != NULL) {
            sub_1404cde70(v2, a2, 0); return;
        }
    }
    return;
}
