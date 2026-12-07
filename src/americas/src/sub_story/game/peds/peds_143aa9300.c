#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa9300.h"
#include "americas/src/sub_story/game/physics/physics_1403357d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3290.h"
#include "americas/src/sub_story/game/audio/audio_14092ffc0.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"

uint64_t sub_143aa9300(struct s_1405f34a0_0 *a1, void *a2)
{
    uint8_t local_20[32];

    *(ptr_u *)local_20 = (void *)sub_143ab9d00;
    *(ptr_u *)&local_20[8] = (void *)sub_1403357d0;
    *(ptr_u *)&local_20[16] = (void *)sub_143ab9f50;
    *(ptr_u *)&local_20[24] = (void *)sub_14092ffc0;
    return sub_1405f34a0(a1, a2, local_20);
}
