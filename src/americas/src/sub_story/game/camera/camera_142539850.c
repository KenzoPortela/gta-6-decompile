#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142539850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/camera/camera_14253a5b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_142539850(struct s_141323950_0 *a1)
{
    uint8_t local_49[1];
    uint8_t local_48[32];
    uint8_t local_24[28];

    *(uint32_u *)local_24 = 0;
    *(ptr_u *)local_48 = local_49;
    *(ptr_u *)&local_48[8] = (void *)sub_14253a5b0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(uint128_u *)&local_24[5] = 0;
    *(uint8_t *)&local_24[21] = 1;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_24[24] = 1;
    *(uint8_t *)&local_24[4] = 0;
    *(uint8_t *)&local_24[12] = 1;
    return sub_140a4c260(a1, local_24, local_48);
}
