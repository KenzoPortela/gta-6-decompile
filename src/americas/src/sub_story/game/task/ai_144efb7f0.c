#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144efb7f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31340.h"

uint64_t sub_144efb7f0(struct s_144efb860_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[32];

    local_38 = 0;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint32_u *)local_30 = a2;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_145f31340;
        *(ptr_u *)&local_30[8] = &local_38;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_144efb860(a1, local_20);
        v1 = local_38;
    }
    return v1;
}
