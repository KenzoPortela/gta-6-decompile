#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142565f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/network/network_142565f90.h"

void *sub_142565f50(struct s_141323950_0 *a1, struct s_141323950_1 *a2)
{
    uint8_t local_21[1];
    uint8_t local_20[32];

    *(ptr_u *)local_20 = local_21;
    *(ptr_u *)&local_20[8] = (void *)sub_142565f90;
    *(ptr_u *)&local_20[16] = (void *)sub_140004380;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return (void *)sub_140a4c260(a1, a2, local_20);
}
