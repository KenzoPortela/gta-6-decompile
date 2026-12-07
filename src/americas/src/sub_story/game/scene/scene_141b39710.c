#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b39710.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"

int8_t sub_141b39710(struct s_141b39710_0 *a1, uint32_t a2)
{
    uint32_t local_18;
    uint32_t local_14;

    if (a1 == NULL || a1->f0x30_8 != 2) {
        sub_140019da0(a2, &local_14);
        if (local_14 != 0x2335d2e1) {
            sub_140019da0(a2, &local_18);
            return local_18 == 0xcef2385b;
        }
    }
    return 1;
}
