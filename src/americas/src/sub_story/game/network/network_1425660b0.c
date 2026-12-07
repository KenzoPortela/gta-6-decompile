#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1425660b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/camera/camera_14253a540.h"

uint64_t sub_1425660b0(struct s_141323950_0 *a1, struct s_141323950_1 *a2)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_14253a540;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_141323950(a1, a2, 1, local_20);
}
