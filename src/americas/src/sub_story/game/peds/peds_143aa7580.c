#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa7580.h"
#include "americas/src/sub_story/game/camera/camera_1405f3290.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"

uint64_t sub_143aa7580(struct s_1405f34a0_0 *a1, void *a2)
{
    uint8_t local_20[32];

    *(ptr_u *)local_20 = (void *)sub_143acc710;
    *(ptr_u *)&local_20[8] = (void *)sub_143acca50;
    *(ptr_u *)&local_20[16] = (void *)sub_143accea0;
    *(uint64_u *)&local_20[24] = 0;
    return sub_1405f34a0(a1, a2, local_20);
}
